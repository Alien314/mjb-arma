#include "script_component.hpp"
/*
 * Author: joko // Jonas
 * adds player related eventHandlers
 *
 * Arguments:
 * 0: Old Player Object <Object>
 * 1: New Player Object <Object>
 *
 * Return Value:
 * None
 */

params ["_oldPlayer", "_newPlayer"];

// Inventory Event Handler
//- Inventory Opened
["InventoryOpened", _oldPlayer, _newPlayer, {
    ["jsrs_inventory_open", 3] call FUNC(playSound);
}] call FUNC(bindEventHandler);

//- Inventory Closed
["InventoryClosed", _oldPlayer, _newPlayer, {
    ["jsrs_inventory_close", 3] call FUNC(playSound);
}] call FUNC(bindEventHandler);

// Leaning Changed Event Handler
["LeaningChanged", _oldPlayer, _newPlayer, {
    params ["", "_newLeaning", "_oldLeaning"];

    if (_oldLeaning == 0 || (abs _oldLeaning) == 1) then {
        ["jsrs_leaning_changed", 5] call FUNC(playSound);
    };

}] call FUNC(bindEventHandler);

// Vision Mode Changed Event Handler
["VisionModeChanged", _oldPlayer, _newPlayer, {
    params ["_unit", "_visionMode", "_TIindex", "_visionModePrev", "_TIindexPrev", "_vehicle", "_turret"];

    if (isNull _vehicle) then {
        [_visionMode, _TIindex, _visionModePrev, _TIindexPrev] call FUNC(playNvgEffect);
    };
}] call FUNC(bindEventHandler);

// OpticsSwitch Event Handler
["OpticsSwitch", _oldPlayer, _newPlayer, {
    params ["_unit", "_isADS"];

    if !(isNull objectParent _unit) exitWith {

        private _vehicle = vehicle _unit;
        private _turretsWithoutFFV = allTurrets [_vehicle, false];
        private _unitTurret = _vehicle unitTurret _unit;
        if !(_unitTurret in _turretsWithoutFFV) then {

            [_isADS, currentWeapon _unit] call FUNC(playADS);
        };
    };

    [_isADS, currentWeapon _unit] call FUNC(playADS);

}] call FUNC(bindEventHandler);

// Fired Event Handler
["Fired", _oldPlayer, _newPlayer, {
    _this call FUNC(onFiredMagazineEmpty);
    _this call FUNC(onFiredOpenBolt);
}] call FUNC(bindEventHandler);

// OpticsModeChanged Event Handler
["OpticsModeChanged", _oldPlayer, _newPlayer, {
    ["jsrs_scope", 6] call FUNC(playSound);
}] call FUNC(bindEventHandler);

["SlotItemChanged", _oldPlayer, _newPlayer, {
	params ["_unit", "_name", "_slot", "_assigned", "_weapon"];

	if (_weapon isEqualTo "") exitWith {};

	_this spawn {
		params ["_unit", "_name", "_slot", "_assigned", "_weapon"];
//_slot 301 - llm, 201 - optic
	//systemChat str _slot;

		private _player = GVAR(Player);

		private _weaponIndex = [primaryWeapon _player, secondaryWeapon _player, handgunWeapon _player] find _weapon;
		private _currentAttachments = GVAR(weaponAttachments) select _weaponIndex;
		if (!_assigned) then { sleep 0.05; };
		private _newAttachments = _player weaponAccessories _weapon;

		private _attachmentIndex = [101,301,201,302] find _slot;

		private _currentAttachment = _currentAttachments select _attachmentIndex;
		private _newAttachment = _newAttachments select _attachmentIndex;
		if (!_assigned && {_newAttachment isNotEqualTo ""}) exitWith {};

		private _curSplit = _currentAttachment splitString "_";
		private _newSplit = _newAttachment splitString "_";
		private _count = (count _curSplit);
		if (_count > 2 && {_count isEqualTo (count _newSplit)}) then {
			_curSplit deleteAt (_count - 1);
			_newSplit deleteAt (_count - 1);
		};

		if (_currentAttachment isNotEqualTo _newAttachment && {_curSplit isNotEqualTo _newSplit}) then {

			private _soundToPlay = "jsrs_components_change";
			if (_currentAttachment isEqualTo "") then {
				_soundToPlay = "jsrs_components_on";
			};
			
			if (_newAttachment isEqualTo "") then {
				_soundToPlay = "jsrs_components_off";
			};

			[_soundToPlay, 3] call FUNC(playSound);
			break;
		};

		GVAR(weaponAttachments) set [_weaponIndex, _newAttachments];
	};

}] call FUNC(bindEventHandler);
