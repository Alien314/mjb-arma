class CfgPatches {
  class mjb_pla_tweak {
		ammo[] = {};
		magazines[] = {};
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		author = "Alien314";
		name = "PLA tweak";
		requiredAddons[]=
		{
			"Flex_CUP_PLA_Weapons_Pistols_QSZ92",
			"dynamicLoadout_LK", //weapons[] = {"missiles_TY90_AA_LK","missiles_AKD9_AG_LK","missiles_TL2_AG_LK","missiles_AKD10_AG_LK","Rocket_57mm_HE_LK","Rocket_90mm_HE_LK","Rocket_130mm_HE_LK","LK_weapon_PL10Launcher","LK_weapon_PL15Launcher","LK_weapon_YJ91Launcher","LK_weapon_YJ9ELauncher","LK_weapon_LS6_100KG","LK_weapon_LS6_250KG","LK_weapon_LS6_500KG","fakeweapon_fueltank_lk"};
			"CSK181_c",
			"CSVP4_c",
			"HQ6A_c",
			"LK_Jets_C",
			"PGZ09_LK",
			"PLL09_LK",
			"PLZ05_LK",
			"Z10_LK",
			"Z11WA_LK",
			"Z19_LK",
			"Z20_LK",
			"Z20T_LK",
			"Z8L_LK",
			"ZBD04_LK",
			"ZTD05_LK",
			"ZBL09_LK",
			"ZTL11_LK",
			"ZTQ15_LK",
			"ZTZ96_c_LK",
			"ZTZ99_LK",
			"ZTZ99A_LK"

		};
		skipWhenMissingDependencies = 1;
	};
};

class CfgAmmo {
	class R_PG32V_F;
	class ACE_NLAW_Penetrator;
	// maaws init/max = 350; airfriction = 0.05;
	class mjb_R_DZP98 : R_PG32V_F { // HEAT
		maxSpeed = 246;
		airFriction = 0.67;
		thrust = 1500;
		thrustTime = 0.15;
	};
	class mjb_P_DZY98 : ACE_NLAW_Penetrator {
		ace_vehicle_damage_incendiary = 1;
	};
	class mjb_R_DZY98 : mjb_R_DZP98 { // HEI multi-purpose
		ace_vehicle_damage_incendiary = 1;
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		cost = 45;
		maxSpeed = 205;
		airFriction = 0.71;
		submunitionAmmo = "mjb_P_DZY98";
		thrustTime = 0.2;
		indirectHitRange = 6;
	};
	class mjb_R_DZT98 : mjb_R_DZY98 { //thermo
		aiAmmoUsageFlags = "64 + 128";
		allowAgainstInfantry = 1;
		cost = 30;
		submunitionAmmo = "";
		indirectHit = 8;
		indirectHitRange = 8;
		warheadName = "HE";
	};
	class mjb_R_DZD98 : mjb_R_DZP98 { //bb
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		airlock = 1;
		cost = 50;
		submunitionAmmo = "mjb_R_DZD98_del";
		indirecthit = 15;
		indirecthitrange = 10;
		submunitionInitialOffset[] = {0,0,0.8};
		explosive = 0.7;
		submunitionInitSpeed = 1;
		warheadName = "HE";
	};
	class mjb_R_DZD98_del : mjb_R_DZP98 {
		submunitionAmmo = "";
		indirecthit = 24;
		indirecthitrange = 10;
		airFriction = 0.01;
		inittime = 0.02;
		sideAirFriction = 0;
		simulationstep = 0.02;
		thrust = 0;
		thrustTime = 0.01;
		timeToLive = 0.01;
	};

	class ammo_Penetrator_Base;
	class ammo_Penetrator_100mm_missile_LK : ammo_Penetrator_Base {
		caliber = 40;
	};
	class ammo_Penetrator_105mm_missile_LK : ammo_Penetrator_Base {
		caliber = 50;
	};
	class ammo_Penetrator_125mm_missile_LK : ammo_Penetrator_Base {
		caliber = 56.6667;
	};
	class ammo_Penetrator_AKD10 : ammo_Penetrator_Base { // scalpel
		caliber = 56.6667;
	};
	class ammo_Penetrator_AKD9 : ammo_Penetrator_Base {
		caliber = 50;
	};
	class ammo_Penetrator_CM102 : ammo_Penetrator_Base {
		caliber = 66.6667;
	};
	class ammo_Penetrator_HJ9_LK : ammo_Penetrator_Base { // vorona
		caliber = 60;
	};
	class ammo_Penetrator_TL2 : ammo_Penetrator_Base { // scalpel
		caliber = 56.6667;
	};
	class ammo_Penetrator_YJ91 : ammo_Penetrator_Base { // AGM
		caliber = 66.6667;
	};// YJ9E uses AKD10
};

class CfgWeapons {
	class hgun_Rook40_F;
	class Flex_CUP_PLA_HGun_QSZ92 : hgun_Rook40_F {
		descriptionShort = "Handgun<br />Caliber: 5.8x21 mm";
		magazines[] = {"mjb_20rnd_58x21_mag"};
		magazineWell[] = {"CBA_58x21_qsz92"};
	};
};

class CfgMagazines {
	class 16Rnd_9x21_Mag;
	class mjb_20rnd_58x21_mag : 16Rnd_9x21_Mag
	{
		displayName = "5.8x21mm 20Rnd mag (5.7 greenmag)";
		descriptionShort = "Caliber: 5.8x21 mm<br />Rounds: 20<br />Used in: QSZ-92";
		count = 20;
		ammo = "B_570x28_Ball";
		greenmag_basicammo = "greenmag_ammo_570x28_basic_1Rnd";
		greenmag_ammo = "greenmag_ammo_570x28_basic_1Rnd";
		initSpeed = 479;
	};

	class RPG32_F;
	class Flex_CUP_PLA_Rocket_PF98 : RPG32_F {
		displayName = "PF-98 HEAT Rocket";
		ammo = "mjb_R_DZP98";
		initSpeed = 246;
	};
	class mjb_Flex_CUP_PLA_Rocket_PF98Y : Flex_CUP_PLA_Rocket_PF98 {
		displayName = "PF-98 HEI Multi-Purpose Rocket";
		descriptionShort = "Type: High Explosive Incendiary<br />Multi-Purpose<br />Caliber: 120mm";
		displayNameShort = "HEDP";
		ammo = "mjb_R_DZY98";
		initSpeed = 205;
	};
	class mjb_Flex_CUP_PLA_Rocket_PF98T : Flex_CUP_PLA_Rocket_PF98 {
		displayName = "PF-98 Thermobaric Rocket";
		displayNameShort = "HE";
		descriptionShort = "Type: Thermobaric<br />Caliber: 120mm";
		ammo = "mjb_R_DZT98";
		initSpeed = 205;
	};
	class mjb_Flex_CUP_PLA_Rocket_PF98D : Flex_CUP_PLA_Rocket_PF98 {
		displayName = "PF-98 HE Bunker Buster Rocket";
		displayNameShort = "HE";
		descriptionShort = "Type: High Explosive Bunker Buster<br />Caliber: 120mm";
		ammo = "mjb_R_DZD98";
	};

	class LK_TL2X4_AG;
	class LK_TL2X1_AG : LK_TL2X4_AG {

	};
};
class CfgMagazineWells {
	class CBA_58x21_qsz92 {
		mjb_mags[] = {"mjb_20rnd_58x21_mag"};
	};
	class Flex_CUP_PLA_Magwell_Launch_PF98 {
		mjb_mags[] = {"mjb_Flex_CUP_PLA_Rocket_PF98Y","mjb_Flex_CUP_PLA_Rocket_PF98T","mjb_Flex_CUP_PLA_Rocket_PF98D"};
	};
};

class CBA_Extended_EventHandlers_base;
class CfgVehicles {
	#define APPLYXEH(var,varBase) class var : varBase { \
		class EventHandlers { \
			class CBA_Extended_EventHandlers : CBA_Extended_EventHandlers_base {}; \
		}; \
	}
	class CUP_B_Frigate_ANZAC;
	APPLYXEH(Flex_CUP_PLA_N_Frigate,CUP_B_Frigate_ANZAC);
	APPLYXEH(Flex_CUP_PLA_N_I_Frigate,CUP_B_Frigate_ANZAC);
};

class Extended_InitPost_EventHandlers {
	class Flex_CUP_PLA_N_Frigate {
		class mjb_pla_tweak {
			init = "_this execVM '\CUP\WaterVehicles\CUP_WaterVehicles_Fregata\scripts\spawnLadder.sqf'; (_this select 0) forceFlagTexture '\Flex_CUP_PLA_Navy_Faction\Data\Flag\PLA_Navy_Flag_co.paa'";
		};
	};
	class Flex_CUP_PLA_N_I_Frigate {
		class mjb_pla_tweak {
			init = "_this execVM '\CUP\WaterVehicles\CUP_WaterVehicles_Fregata\scripts\spawnLadder.sqf'; (_this select 0) forceFlagTexture '\Flex_CUP_PLA_Navy_Faction\Data\Flag\PLA_Navy_Flag_co.paa'";
		};
	};
};