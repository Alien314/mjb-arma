
#include "script_component.hpp"

class CfgPatches {
  class mjb_med_tweaks {
    ammo[] = {};
    magazines[] = {};
    units[] = {};
    weapons[] = {};
    requiredVersion = 0.1;
    author = "Alien314";
    name = "MJB Med tweaks";
    requiredAddons[] = {"ace_medical_statemachine","ace_medical_treatment","ace_medical_gui"};
    skipWhenMissingDependencies = 1;
	skipWhenAnyAddonPresent[] = {"ace_nomedical"};
  };
};

class Extended_PostInit_EventHandlers
{
	class mjb_med_tweaks
	{
		init="call compileScript ['z\mjb\addons\med_tweaks\XEH_postInit.sqf']";
	};
};

class Extended_PreInit_EventHandlers
{
	class mjb_med_tweaks
	{
		init="call compileScript ['z\mjb\addons\med_tweaks\XEH_preInit.sqf']";
	};
	class ace_medical_treatment
	{
		init="call compileScript ['z\mjb\addons\med_tweaks\XEH_preInitMedTreatment.sqf']";
	};
};
class Extended_PreStart_EventHandlers
{
	class mjb_med_tweaks
	{
		init="call compileScript ['z\mjb\addons\med_tweaks\XEH_preStart.sqf']";
	};
	class ace_medical_treatment
	{
		init="call compileScript ['z\mjb\addons\med_tweaks\XEH_preStartMedTreatment.sqf']";
	};
};

// morphine tolerance
class ace_medical_treatment {
  class Medication {
    class Morphine {
      hrIncreaseHigh[] = {-8,-20};
      hrIncreaseLow[] = {-2,-5};
      hrIncreaseNormal[] = {-4,-10};
      viscosityChange = -5;
    };
  };
};

#define QTVAR(var) QUOTE(QUOTE(var))
class CfgVehicles {
	class Man;
	class CAManBase : Man {
		class ACE_Actions {
			class ACE_MainActions {
				class ACE_LoadPatient {
					   condition = QUOTE((!(_target call EFUNC(common,isAwake)) || {(_target getVariable [ARR_2(QTVAR(mjb_afktoggle),false)])}) && {isNull objectParent _target && {(_target call EFUNC(common,nearestVehiclesFreeSeat)) isNotEqualTo []}});
				};
			};
		};
	};
};

class ACE_Medical_StateMachine {
	class FatalInjury {
        class SecondChance {
			condition = "_this call mjb_med_tweaks_fnc_conditionSecondChance";
			//condition = "isPlayer _this && {(_this getVariable [""ace_medical_statemachine_fatalInjuriesPlayer"",ace_medical_statemachine_fatalInjuriesPlayer]) != 0} || { (_this getVariable [""ace_medical_statemachine_fatalInjuriesAI"",ace_medical_statemachine_fatalInjuriesAI]) != 0 }";
		};
	};
	class CardiacArrest {
		class DeathAI {
			condition = "_this call mjb_med_tweaks_fnc_conditionDeathAI";
			//condition = "!(_this getVariable [""ace_medical_statemachine_AIUnconsciousness"", ace_medical_statemachine_AIUnconsciousness]) && {!isPlayer _this}";
		};
        class Execution {
			condition = "_this call mjb_med_tweaks_fnc_conditionExecutionDeath";
            //condition = "(isPlayer _this && {(_this getVariable [""ace_medical_statemachine_fatalInjuriesPlayer"",ace_medical_statemachine_fatalInjuriesPlayer]) != 2} || { (_this getVariable [""ace_medical_statemachine_fatalInjuriesAI"",ace_medical_statemachine_fatalInjuriesAI]) != 2 }) && { !(_this getVariable [""ace_medical_deathBlocked"",false])}";
        };
	};
};

// Smelling salts
class ace_medical_treatment_actions {
  class BasicBandage;
  class Painkillers;
  class Salts : Painkillers {
    displayName = "Administer Smelling Salts";
    displayNameProgress = "Administering Smelling Salts...";
    icon = "z\mjb\addons\med_tweaks\ui\salts.paa";
    items[] = {}; //"mjb_salts"
    treatmentTime = 3;
    callbackSuccess = "mjb_med_tweaks_fnc_salts";
	condition = "mjb_med_tweaks_fnc_canSalt";
	consumeItem = 0;
  };
  class BloodIV : BasicBandage {
    allowedSelections[] = {"LeftArm", "RightArm", "LeftLeg", "RightLeg","Body"};
  };
};

class RscControlsGroupNoScrollbars;
class ace_medical_gui_TriageSelect : RscControlsGroupNoScrollbars {
	class Controls {
		class None;
        class Minimal: None {
            onLoad = QUOTE(params ['_ctrl']; if (mjb_altTriageText) then {_ctrl ctrlSetText 'Routine'};);
        };
        class Delayed: None {
            onLoad = QUOTE(params ['_ctrl']; if (mjb_altTriageText) then {_ctrl ctrlSetText 'Priority'};);
        };
        class Immediate: None {
            onLoad = QUOTE(params ['_ctrl']; if (mjb_altTriageText) then {_ctrl ctrlSetText 'Urgent'};);
        };
        class Deceased: None {
            colorText[] = {TRIAGE_TEXT_COLOR_DECEASED};
            colorFocused[] = {TRIAGE_COLOR_DECEASED};
            colorBackground[] = {TRIAGE_COLOR_DECEASED};
            colorBackgroundActive[] = {TRIAGE_COLOR_DECEASED};
        };
	};
};

#include "ACE_Medical_Injuries.hpp"
#include "CfgReplacementItems.hpp"
