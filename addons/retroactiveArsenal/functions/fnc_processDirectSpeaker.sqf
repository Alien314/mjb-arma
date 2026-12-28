#include "\idi\acre\addons\sys_core\script_component.hpp"
/*
 * Author: ACRE2Team
 * Calculates the information required by TeamSpeak for a direct speech speaker.
 *
 * Arguments:
 * 0: Unit <OBJECT>
 *
 * Return Value:
 * Parameters to send to TeamSpeak <ARRAY>
 *
 * Example:
 * [unit] call acre_sys_core_fnc_processDirectSpeaker
 *
 * Public: No
 */

private ["_emitterPos", "_emitterDir"];
params ["_unit"];

private _id = GET_TS3ID(_unit);

private _bothSpectating = false;
private _isIntercomAttenuate = false;
private _directVolume = 1;
private _speakingType = "d";

if (_id in ACRE_SPECTATORS_LIST && {ACRE_IS_SPECTATOR}) then {
    _bothSpectating = true;
} else {
    private _attenuate = [_unit] call EFUNC(sys_attenuate,getUnitAttenuate);
    _directVolume = 1 - _attenuate;
    _isIntercomAttenuate = [_unit] call EFUNC(sys_attenuate,isIntercomAttenuate);
};

private _listenerPos = ACRE_LISTENER_POS;
private _waveHeight = 0;
if (_bothSpectating || {_isIntercomAttenuate}) then {
    _emitterPos = ACRE_LISTENER_POS;
    _emitterDir = ACRE_LISTENER_DIR;
} else {
    // Hear remote Zeus
    if (_unit getVariable [QEGVAR(sys_zeus,inZeus), false]) then {
        private _zeusPosition = _unit getVariable [QEGVAR(sys_zeus,zeusPosition), [[0, 0, 0], [0, 0, 0]]];
        _emitterPos = _zeusPosition select 0;
        _emitterDir = _zeusPosition select 1;
    } else {
        _emitterPos = AGLToASL (_unit modelToWorldVisual (_unit selectionPosition "head")); //; eyePos _unit;
        _emitterDir = eyeDirection _unit;
        _waveHeight = (getPosASL _unit select 2) - (getPosASLW _unit select 2);
    };
};

private _zeusAdjustments = EGVAR(sys_zeus,zeusCommunicateViaCamera) && {call FUNC(inZeus)};
private _unitPos = getPosASL _unit;
private _zeusPos = [0, 0, 0];
private _zeusDistancePriority = false;

// Right now ACRE only supports one listener pos, use the closest position while in Zeus
if (_zeusAdjustments) then {
    _speakingType = "z";
    _zeusPos = getPosASL curatorCamera;
    _zeusDistancePriority = (_zeusPos distance _emitterPos) < (_listenerPos distance _emitterPos);
    if (_zeusDistancePriority) then {
        _emitterPos = player getRelPos [_zeusPos distance2D _emitterPos, curatorCamera getRelDir _unit];
        _emitterPos set [2, (_listenerPos select 2) - ((_zeusPos select 2) - (_unitPos select 2))];
        private _azimuth = abs ((direction player) - (direction _unit));
        _emitterDir = [sin _azimuth, cos _azimuth, 0];
    };
};

if (ACRE_TEST_OCCLUSION && {!_bothSpectating} && {!_isIntercomAttenuate}) then {
    private _args = [_emitterPos, _listenerPos, _unit];
    if (_zeusDistancePriority) then {
        _args = [_unitPos, _zeusPos, _unit];
    };
    private _result = _args call FUNC(findOcclusion);
    _unit setVariable ["ACRE_OCCLUSION_VAL", _result];
    _directVolume = _directVolume * _result;
};

private _emitterHeight = _emitterPos param [2, 1];
private _underwater = ((ACRE_LISTENER_DIVE == 1) || {_emitterHeight < -0.2 && {_emitterHeight - _waveHeight < -0.2}}) && { (mjb_skipAmphibious || { (isNull (objectParent player) || { vehicle _unit isEqualTo vehicle player && { !(mjb_amphibious getOrDefaultCall [typeOf vehicle player, { private _vic = typeOf vehicle player; private _return = (getNumber (configFile >> 'CfgVehicles' >> _vic >> 'canFloat') isEqualTo 1); _return }, true]) } }) }) };

if (_isIntercomAttenuate) then {
    _speakingType = "i";
    _directVolume = [_unit] call EFUNC(sys_intercom,getVolumeIntercomUnit);
    _underwater = false;
} else {
	private _curUnit = [] call CBA_fnc_currentUnit;
	if (_curUnit isNotEqualTo player && {(_curUnit distance2D _emitterPos) > (player distance2D _emitterPos) } ) then { _curUnit = player; };
	if (mjb_acreProxyVolume isNotEqualTo 1 && {side _curUnit isEqualTo side _unit}) then {
		private _pPos = (AGLToASL (_curUnit modelToWorldVisual (_curUnit selectionPosition "head")));
		private _dist = _emitterPos distance _pPos;
		_directVolume = _directVolume * ((_dist/150)^2 * (mjb_acreProxyVolume - 1) + 1);
	};
/*
	if (mjb_acreShift isNotEqualTo 1 && {side _curUnit isEqualTo side _unit}) then {
		private _pPos = (AGLToASL (_curUnit modelToWorldVisual (_curUnit selectionPosition "head")));
		private _dist = _emitterPos distance _pPos;
		_emitterPos = (vectorLinearConversion [1, 0, (1-(_dist/(150*(21 - ((10 * mjb_acreShift) - 1))))),  _emitterPos, _pPos]);
		
		//_emitterPos = (vectorLinearConversion [1, 0.5, (1- (_dist/(150/1.42) * (1/(21 - ((10 * mjb_acreShift) - 1))))^2), _emitterPos, _pPos]);
		//(1-((getPosASLVisual player distance getPosASLVisual dork)/(150*(21 - ((10 * mjb_acreShift) - 1)))))
	};
*/
};

if (GVAR(isDeaf) || {_unit getVariable [QGVAR(isDisabled), false]} || {_underwater}) then {
    _directVolume = 0.0;
};

private _canUnderstand = [_unit] call FUNC(canUnderstand);
private _params = [_speakingType, _id, !_canUnderstand, (_directVolume * GVAR(globalVolume))^3, _emitterPos, _emitterDir];
TRACE_1("SPEAKING UPDATE",_params);
_params
