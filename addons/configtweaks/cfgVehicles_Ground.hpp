class Land;
class LandVehicle : Land { class ViewOptics; };
class Car : LandVehicle {
	class EventHandlers {
		class CBA_Extended_EventHandlers : CBA_Extended_EventHandlers_Base {};
	};
};
class Car_F : Car { class Turrets { class MainTurret; }; };

delete MainTurret; // useless turret def

class Wheeled_APC_F;

class Tank : LandVehicle {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	class EventHandlers {
		class CBA_Extended_EventHandlers : CBA_Extended_EventHandlers_Base {};
	};
};

class Tank_F : Tank {
	class Hitpoints;
	class Turrets;
	class ViewOptics;
};
class APC_Tracked_02_base_F : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
};

class StaticWeapon : LandVehicle { class Turrets; };
class StaticATWeapon : StaticWeapon { class Turrets : Turrets { class MainTurret; }; };
// CUP

//spg fixes
class CUP_SPG9_base : StaticATWeapon {
	class Turrets : Turrets {
		class MainTurret : MainTurret {
			discreteDistance[] = {600};//,700,800,900,1000,1100,1200,1300,1400,1500,1600,1700,1800,1900,2000,2100,2200,2300,2400,2500
			discreteDistanceInitIndex = 0;
			optics = 1;
		};
	};
};

class CUP_Hilux_Base : Car_F { };
class CUP_Hilux_SPG9_Base : CUP_Hilux_Base {
	class Turrets : Turrets {
		class MainTurret : MainTurret {
			discreteDistance[] = {600};
			discreteDistanceInitIndex = 0;
			ejectDeadGunner = 0;
			optics = 1;
		};
	};
};
class CUP_LR_Base : Car_F { };
class CUP_LR_SPG9_Base : CUP_LR_Base {
	class Turrets : Turrets {
		class MainTurret : MainTurret {
			discreteDistance[] = {600};
			discreteDistanceInitIndex = 0;
			ejectDeadGunner = 0;
			optics = 1;
		};
	};
};
class CUP_UAZ_Base : Car_F {};
class CUP_UAZ_Armed_Base : CUP_UAZ_Base {};
class CUP_UAZ_SPG9_Base : CUP_UAZ_Armed_Base {
	class Turrets : Turrets {
		class MainTurret : MainTurret {
			discreteDistance[] = {600};
			discreteDistanceInitIndex = 0;
			ejectDeadGunner = 0;
			optics = 1;
		};
	};
};

// Unforced Optics
// interior but no vis, unopenable front hatch. addAction?
class CUP_2S6_Base : Tank_F {
	driverForceOptics = 0;
};

// PIP windows provide full front to left arc split, blank forward window
class CUP_BMP1_base : APC_Tracked_02_base_F {
	driverForceOptics = 0;
	class ViewOptics;
};


class CUP_BMP2_base : CUP_BMP1_base {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	// driverForceOptics = 0; //void
};//driverOpticsModel = "\a3\weapons_f\reticle\Optics_Driver_01_F";
//driverOpticsModel = "\A3\weapons_f_beta\reticle\reticle_SDV_driver";
//driverOpticsModel = "\A3\weapons_f\reticle\optics_empty";
//driverOpticsModel = "A3\drones_f\Weapons_F_Gamma\Reticle\UGV_01_Optics_Driver_F.p3d"; // meh
//driverOpticsModel = "\a3\Weapons_F_Enoch\Reticle\Optics_Driver_UGV_02_F";
//driverOpticsModel = "a3\Weapons_F_Orange\Reticle\UAV_06_driver_F.p3d";
//driverOpticsModel = "\CUP\WheeledVehicles\CUP_WheeledVehicles_Stryker\Data\driverTV_stryker";
/*
[   nil,configFile >> 'CfgVehicles',false,nil,   
    {   params ['_cfg'];  
        private _par = ([_cfg, true] call BIS_fnc_returnParents);
        private _opt = getText (_cfg >> 'driverOpticsModel');
        if ( _opt isNotEqualTo '\A3\weapons_f\reticle\optics_driver_01_f' && {_opt isNotEqualTo '' && {_opt isNotEqualTo '\A3\weapons_f\reticle\optics_empty' && {_opt isNotEqualTo 'A3\drones_f\Weapons_F_Gamma\Reticle\UGV_01_Optics_Driver_F.p3d' && {_opt isNotEqualTo '\a3\weapons_f\reticle\Optics_Driver_01_F'} } } } ) exitWith { configName _cfg; };   
        ''   
    },  'driverOpt'
] spawn BIS_fnc_configViewer;
*/

class CUP_BMP3_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0; // no visibily low res interior
};


class CUP_Challenger2_base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;//full invisible 360
};


class CUP_FV432_Bulldog_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	driverOpticsModel = "\a3\weapons_f\reticle\Optics_Driver_01_F"; // used stryker cam for some reason?
	//driverForceOptics = 0; //no visibily void interior
};


class CUP_FV510_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	driverOpticsModel = "\a3\weapons_f\reticle\Optics_Driver_01_F"; // used stryker cam for some reason?
	//driverForceOptics = 0;// full invisible 360
};

// turned out
class CUP_LAV25_Base : Wheeled_APC_F {
	driverForceOptics = 0;
};


class CUP_Leopard2_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// tracks and turret block LoS but otherwise invisible
};

/*/ unnecessary?
class CUP_M1_Abrams_base : Tank_F {
	driverForceOptics = 0;
};*/

/* unnecessary? has full internal
class CUP_M113_Base : Tank_F {
	driverForceOptics = 0;
};
*/

// front arc and roof invis
class CUP_M2Bradley_Base : Tank_F {
	driverForceOptics = 0;
};


class CUP_M60A3_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// full invisible 360, except turret
};


class CUP_MCV80_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	driverOpticsModel = "\a3\weapons_f\reticle\Optics_Driver_01_F"; // used stryker cam for some reason?
	//driverForceOptics = 0;// full invisible 360
};

// turned out
class CUP_T34_Base : Tank_F {
	driverForceOptics = 0;
};

// turned out
class CUP_T55_Base : Tank_F {
	driverForceOptics = 0;
};

class CUP_T72_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// mis-positioned in center of tank?
	class Hitpoints : Hitpoints {
		class HitEngine {armor = 0.6; armorComponent = "hit_engine"; explosionShielding = 0.2; material = -1; minimalHit = 0.2; name = "hit_engine_point"; passThrough = 0.2; radius = 0.3; visual = "-";};
	};
};

class CUP_T90_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// pretty limited but clippy into roof, little vis forward
};


class CUP_ZSU23_Base : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// void
};


class CDF_Ext_T72_BASE : Tank_F {
	class ViewOptics : ViewOptics {
		maxFov = 0.66;
	};
	//driverForceOptics = 0;// void
};

// fix can't slot commander
class CUP_T90M_Base : Tank_F {
	class NewTurret;
	class MainTurret;
	class Turrets : Turrets {
		class MainTurret : MainTurret {
			class Turrets : Turrets {
				class CommanderPeriscope : NewTurret {
					primaryObserver = 0;
				};
			};
		};
	};
};
