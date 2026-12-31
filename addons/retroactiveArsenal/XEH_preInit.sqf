#include "XEH_PREP.hpp"
#include "settings.sqf"

if (isClass (configFile >> "CfgPatches" >> "greenmag_main")) then {
  private _greenmagArray = "getText (_x >> 'author') isEqualTo '[W] Miller' && {getText (_x >> 'displayName') isNotEqualTo 'Speedloader'}" configClasses (configFile >> "CfgWeapons") apply {configName _x};
  if (isNil "mjb_greenmagButtonId") then {mjb_greenmagButtonId = -1;};
  mjb_greenmagButtonId = [_greenmagArray, "Greenmag","\A3\ui_f\data\igui\cfg\weaponicons\MG_ca.paa", mjb_greenmagButtonId] call ace_arsenal_fnc_addRightPanelButton;
};


["MJB Arma", 'mjb_gunLightToggle', 'Toggle Gunner Light', {
false //down
}, {
	if (isNull objectParent player || {gunner (vehicle player) isNotEqualTo player}) exitWith { false };
    // toggle illuminator on/off
	//systemChat "L gunner"; 
	_veh = vehicle player; 
	private _on = (_veh getVariable ["my_searchlight_on", false]);
	if !(mjb_allowGunnerLight || {_on}) exitWith {false};
	if !(isNil "mjb_gunLightCD") exitWith {systemChat "Gunner light toggle on cooldown."};
	mjb_gunLightCD = true;
	[{mjb_gunLightCD = nil},nil,1] call cba_fnc_waitAndExecute;
	_veh setVariable ["my_searchlight_on", !_on,true]; 
	[_veh, { params ['_veh']; 
		_light = (_veh getVariable ["my_searchlight_obj", objNull]); 
		_on = (_veh getVariable ["my_searchlight_on", false]);
		_ir = (_veh getVariable ["my_searchlight_ir", false]);
		if (isNull _light) then { 
			//systemChat "create";
			private _attachPoint = ""; 
			private _selections = (_veh selectionNames "Memory"); 
			{ 
				if (_x in _selections && {(_veh selectionPosition _x) isNotEqualTo [0,0,0]}) exitWith {
					_attachPoint = _x;
					//systemChat ("attachpoint: " + _x)
				}; 
			} forEach ["sensors","flirequipment","otochlaven","usti hlavne","gun","otochlavne","osahlavne","turret"]; 
			_light = "#lightreflector" createVehicleLocal [0,0,0]; 
			_veh setVariable ["my_searchlight_obj", _light];
			_light attachTo [_veh,[0.1,-0.05,0.1],_attachPoint,true];
			_light setLightIntensity (([5000, 100] select _ir ) * (parseNumber _on)); 
			_light setLightAmbient [1, 1, 0.8];  
			_light setLightColor [1, 1, 0.8];  
			_light setLightConePars [45, 5, 3]; 
			_light setLightAttenuation ([[2, 100, 5.0, 0, 350, 500], [2, 2, 0.1, 0, 350, 500]] select _ir );
			_light setLightIR _ir; 
		} else {
			_light setLightIntensity (([5000, 100] select _ir ) * (parseNumber _on)); 
			_light setLightAttenuation ([[2, 100, 5.0, 0, 350, 500], [2, 2, 0.1, 0, 350, 500]] select _ir );
		}; 
	}] remoteExec ["call",0,_veh];
	true
}, [0x26, [true, false, false]], false] call CBA_fnc_addKeybind;

["MJB Arma", 'mjb_gunLightMode', 'Toggle Gunner IR/Vis', {
	false // down
}, {
	if (!mjb_allowGunnerLight || {isNull objectParent player || {gunner (vehicle player) isNotEqualTo player}}) exitWith { false };
	if !(isNil "mjb_gunLightCD") exitWith {systemChat "Gunner light toggle on cooldown."};
	mjb_gunLightCD = true;
	[{mjb_gunLightCD = nil},nil,1] call cba_fnc_waitAndExecute;
    // toggle IR/vis
	_veh = vehicle player;
	_ir = !(_veh getVariable ["my_searchlight_ir", false]);
	_veh setVariable ["my_searchlight_ir", _ir, true]; 
	hintSilent ("IR mode " + (["off","on"] select _ir));
	[_veh, { params ['_veh']; sleep 0.1;
		_light = (_veh getVariable ["my_searchlight_obj", objNull]); 
		_on = (_veh getVariable ["my_searchlight_on", false]); 
		_ir = (_veh getVariable ["my_searchlight_ir", false]);
		if (isNull _light) then {

		} else { 
			_light setLightIR _ir;
			_light setLightIntensity (([5000, 100] select _ir ) * (parseNumber _on));
			_light setLightAttenuation ([[2, 100, 5.0, 0, 350, 500], [2, 2, 0.1, 0, 350, 500]] select _ir );
		}; 
	}] remoteExec ["spawn",0]; 
	true
}, [0x26, [false, true, false]], false] call CBA_fnc_addKeybind;
