class CfgPatches {
  class mjb_ace_goggles_tweak {
		ammo[] = {};
		magazines[] = {};
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		author = "Alien314";
		name = "ACE Goggles tweak";
		requiredAddons[]=
		{
			"ace_goggles"
		};
		skipWhenMissingDependencies = 1;
	};
};

/*
class Extended_PostInit_EventHandlers
{
	class mjb_ace_goggles_tweak
	{
		init="call compileScript ['\z\mjb\addons\configtweaks\ace_goggles_tweak\XEH_postInit.sqf']";
	};
};*/
class Extended_PreInit_EventHandlers
{
	class ace_goggles
	{
		init="call compileScript ['\z\mjb\addons\configtweaks\ace_goggles_tweak\XEH_preInit.sqf']";
	};
};
class Extended_PreStart_EventHandlers
{
	class ace_goggles {
		init="call compileScript ['\z\mjb\addons\configtweaks\ace_goggles_tweak\XEH_preStart.sqf']";
	};
};

