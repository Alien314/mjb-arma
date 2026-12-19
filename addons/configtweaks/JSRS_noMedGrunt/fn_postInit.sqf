#include "script_component.hpp"
/*
 * Author: joko // Jonas
 * postInit Function to initialize Debug Variables
 *
 * Arguments:
 * None
 *
 * Return Value:
 * None
 *
 */


if (!hasInterface) exitWith {};

// UI/Sounds
// - Map Open/Close Sound
addMissionEventHandler ["Map", {
    params ["_mapIsOpened"];

    if (_mapIsOpened) then {
        ["jsrs_map_open", 3] call FUNC(playSound);
    } else {
        ["jsrs_map_close", 3] call FUNC(playSound);
    };

}];

// System to Detect Player changes required to rebind some events on them
GVAR(Player) = objNull;
GVAR(nextEquipmentCheck) = 0;
GVAR(flashLightOn) = [false, false, false]; // Primary, Secondary, Handgun
GVAR(weaponAttachments) = [
    ["", "", "", ""], // Primary
    ["", "", "", ""], // Secondary
    ["", "", "", ""]  // Handgun
];

addMissionEventHandler ["EachFrame", {

    // There is no single reliable event for all attachment, flashlight and
    // remote-control changes. Keep polling, but avoid doing the full scan in
    // every rendered frame.
    if (diag_tickTime < GVAR(nextEquipmentCheck)) exitWith {};
    GVAR(nextEquipmentCheck) = diag_tickTime + 0.1;

    private _player = missionNamespace getVariable ["bis_fnc_moduleRemoteControl_unit", player];

    if (GVAR(Player) isNotEqualTo _player) then {
        [GVAR(Player), _player] call FUNC(onPlayerChanged);
        GVAR(Player) = _player;
    };

    {
        
        private _weaponIndex = _forEachIndex;

        private _flashLightOn = (GVAR(Player) isFlashlightOn _x) || (GVAR(Player) isIRLaserOn _x);
        if ((GVAR(flashLightOn) select _weaponIndex) != _flashLightOn) then {
            GVAR(flashLightOn) set [_weaponIndex, _flashLightOn];
            if (_flashLightOn) then {
                ["jsrs_attachments_on", 3] call FUNC(playSound);
            } else {
                ["jsrs_attachments_off", 3] call FUNC(playSound);
            };
        };

    } forEach [primaryWeapon GVAR(Player), secondaryWeapon GVAR(Player), handgunWeapon GVAR(Player)];

}];

// System for Registering Fired Event Handlers on units and vehicles
private _fnc_registerEntity = {
    params ["_entity"];

    if (
        _entity isKindOf "AllVehicles"
        && !(_entity getVariable [QGVAR(hasFiredEvent), false])
    ) then {
        _entity addEventHandler ["Fired", FUNC(onFired)];
        _entity setVariable [QGVAR(hasFiredEvent), true];
    };
};

addMissionEventHandler ["EntityCreated", _fnc_registerEntity];

{
    _x call _fnc_registerEntity;
} forEach (allMissionObjects "AllVehicles");
