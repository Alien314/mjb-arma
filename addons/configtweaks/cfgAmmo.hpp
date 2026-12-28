
class CfgAmmo
{
	class BulletCore;
	class BulletBase: BulletCore {};
	class B_556x45_Ball: BulletBase	{};
	class B_762x51_Ball: BulletBase	{};

	class B_570x28_Ball : BulletBase {
		caliber = 1;
	};

	// MMG Tracer ammo
	class B_338_NM_Ball: BulletBase {};
	class mjb_338_NM_trc_grn: B_338_NM_Ball { model = "\A3\Weapons_f\Data\bullettracer\tracer_green"; };
	class mjb_338_NM_trc_ylw: B_338_NM_Ball { model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow"; };

	class B_580x42_Ball_F;
	class mjb_580x42_Ball_trc_red: B_580x42_Ball_F { model = "\A3\Weapons_f\Data\bullettracer\tracer_red"; };
	
	class B_93x64_Ball: BulletBase {};
	class mjb_93x64_trc_red: B_93x64_Ball { model = "\A3\Weapons_f\Data\bullettracer\tracer_red"; };
	class mjb_93x64_trc_ylw: B_93x64_Ball { model = "\A3\Weapons_f\Data\bullettracer\tracer_yellow"; };
	class mjb_93x64_trc_wht: B_93x64_Ball { model = "\A3\Weapons_f\Data\bullettracer\tracer_white"; };

#if __has_include("\rhsafrf\addons\rhs_c_weapons\script_component.hpp")
	class rhs_g_vog25;
	class mjb_g_VOGMDP : rhs_g_vog25 {
		indirectHitRange = 4;
		submunitionAmmo = "rhs_ammo_40mmHEDP_penetrator";
		warheadName = "HEAT";
	};
#else
#endif

	class B_12Gauge_Slug: BulletBase
	{
		airFriction = -0.006; // airFriction = -0.008;
		//caliber = 0.54; // less pen, easily destroyed cars before, can still brick engines
		hit = 29; // less damage than vanilla
		typicalSpeed = 500;
	};

	class mjb_g_slog : B_12Gauge_Slug {
		airfriction = -0.0012;
		cartridge = "";
		hit = 34;
		model = "\A3\weapons_f\ammo\UGL_slug";
		simulation = "shotShell";
		typicalSpeed = 76.5;
		timeToLive = 30;
	};
	class mjb_g_blug : B_12Gauge_Slug {
		airFriction = -0.001;
		cartridge = "";
		hit = 34;
		model = "\A3\weapons_f\ammo\UGL_slug";
		simulation = "shotShell";
		typicalSpeed = 185;
		timeToLive = 30;
	};

	class B_12Gauge_Pellets_Submunition;
	class B_12Gauge_Pellets_Submunition_Deploy : BulletBase {
		typicalSpeed = 250;
	};

	class ACE_12Gauge_Pellets_Submunition_No3_Buck;
	class ACE_12Gauge_Pellets_Submunition_No3_Buck_Deploy;
	class mjb_g_M576buck : B_12Gauge_Pellets_Submunition {
		simulation = "shotShell";
		submunitionAmmo = "mjb_g_M576buck_deploy";
		submunitionConeAngle = 0.89;
		submunitionConeType[] = {"poissondisc",12};
	};
	class mjb_g_M576buck_deploy : B_12Gauge_Pellets_Submunition_Deploy {
		//typicalSpeed = 185;
	};

    class ACE_9x19_Ball;
	class mjb_65x25_CBJ : ACE_9x19_Ball {
		ACE_ballisticCoefficients[] = {0.1455};
		ACE_bulletLength = 13.005;
		ACE_bulletMass = 2.1;
        ACE_caliber = 4.0;
		ACE_dragModel = 1;
        ACE_muzzleVelocities[] = {720, 764, 855};
		ace_vehicle_damage_incendiary = 0.0;
		airFriction = -0.0014;
		caliber = 3.4;
		typicalSpeed = 855;
		deflecting = 10;
		deflectionSlowDown = 0.5;
	};

	// IR Tracer	nvgOnly = 1;
	class mjb_B_93x64_Ball_Tracer_Dim : B_93x64_Ball {
		nvgOnly = 1;
		tracerScale = 0.5;
	};
	class mjb_338_NM_trc_IR : B_338_NM_Ball {
		nvgOnly = 1;
		tracerScale = 0.5;
	};
	#define IRAMMO(CLASS,BASE,SCALE) class BASE; \
    class CLASS : BASE { \
		nvgOnly = 1; \
		tracerScale = SCALE; \
	}

	class B_556x45_Ball_Tracer_Red;
	class ACE_B_556x45_Ball_Tracer_Dim : B_556x45_Ball_Tracer_Red {
		tracerScale = 0.35;
	};
	class B_762x51_Tracer_Yellow;
	class ACE_B_762x51_Tracer_Dim : B_762x51_Tracer_Yellow {
		tracerScale = 0.42;
	};
	IRAMMO(mjb_CUP_B_762x54_Ball_IR,CUP_B_762x54_Ball_Yellow_Tracer,0.42);
	IRAMMO(mjb_CUP_B_545x39_Ball_IR,CUP_B_545x39_Ball_Tracer_Yellow,0.32);
	IRAMMO(mjb_CUP_B_762x39_Ball_IR,CUP_B_762x39_Ball_Tracer_Yellow,0.38);

	class GrenadeBase;
	class G_40mm_HE: GrenadeBase
	{
		cost = 2;
		allowAgainstInfantry = 1;
		aiAmmoUsageFlags = "64 + 128 + 512";
	};
	class G_20mm_HE: G_40mm_HE
	{
		cost = 2;
		allowAgainstInfantry = 1;
	};
	class G_40mm_HEDP : G_40mm_HE {
		cost = 2;
		allowAgainstInfantry = 1;
	};
	// fix missing penetrator
	class mjb_G_40mm_HEDP : G_40mm_HEDP {
		submunitionAmmo = "ammo_Penetrator_grenade_40mm";
	};

	class Grenade;
	class GrenadeHand: Grenade
	{
		cost = 1;
		allowAgainstInfantry = 1;
	};
	class mini_Grenade: GrenadeHand
	{
		cost = 1;
		allowAgainstInfantry = 1;
	};


// impact smonk
	class G_40mm_Smoke;
	class mjb_g_smonkWhite : G_40mm_Smoke {
		effectsSmoke = "mjb_SmokeShellWhiteImpactEffect";
		explosionTime = 0;
		//submunitionAmmo = "G_40mm_Smoke";
		timeToLive = 60;
		//triggerOnImpact = 1;
	};
#define SMONKAVAR(VAR,VAR2)  mjb_SmokeShell##VAR##VAR2
#define SMONKAMMO(VAR) class G_40mm_Smoke##VAR; \
	class mjb_g_smonk##VAR : G_40mm_Smoke##VAR { \
		effectsSmoke = QUOTE(SMONKAVAR(VAR,ImpactEffect)); \
		explosionTime = 0; \
		timeToLive = 60; \
	} //QUOTE(SMONKAVAR(VAR,ImpactEffect));"mjb_SmokeShellWhiteImpactEffect";
	SMONKAMMO(Blue);
	SMONKAMMO(Green);
	SMONKAMMO(Orange);
	SMONKAMMO(Purple);
	SMONKAMMO(Red);
	SMONKAMMO(Yellow);
	class mjb_g_smonkLightBlue : mjb_g_smonkWhite {
		effectsSmoke = "mjb_SmokeShellLightBlueImpactEffect";
		smokeColor[] = {0.4000,0.7764,0.9568,1};
	};
	class mjb_g_smonkPink : mjb_g_smonkWhite {
		effectsSmoke = "mjb_SmokeShellPinkImpactEffect";
		smokeColor[] = {0.9568,0.6733,0.8305,1};
	};

	class mjb_g_smokeLightBlue : G_40mm_Smoke {
		effectsSmoke = "mjb_SmokeShellLightBlueEffect";
		smokeColor[] = {0.4000,0.7764,0.9568,1};
	};
	class mjb_g_smokePink : G_40mm_Smoke {
		effectsSmoke = "mjb_SmokeShellPinkEffect";
		smokeColor[] = {0.9568,0.6733,0.8305,1};
	};

	class SmokeShell;
	class mjb_SmokeShellLightBlue : SmokeShell {
		effectsSmoke = "mjb_SmokeShellLightBlueEffect";
		model = "\A3\Weapons_f\ammo\smokegrenade_blue_throw";
		smokeColor[] = {0.4000,0.7764,0.9568,1};
	};
	class mjb_SmokeShellPink : SmokeShell {
		effectsSmoke = "mjb_SmokeShellPinkEffect";
		model = "\A3\Weapons_f\ammo\smokegrenade_red_throw";
		smokeColor[] = {0.9568,0.6733,0.8305,1};
	};

	class mjb_SmokeShellBurst : SmokeShell {
		effectsSmoke = "mjb_SmokeShellWhiteImpactEffect";
		timeToLive = 30;
	};
#define SMONKBURST(VAR) class SmokeShell##VAR; \
	class mjb_SmokeShellBurst##VAR : SmokeShell##VAR { \
		effectsSmoke = QUOTE(SMONKAVAR(VAR,ImpactEffect)); \
		timeToLive = 30; \
	}
	SMONKBURST(Blue);
	SMONKBURST(Green);
	SMONKBURST(Orange);
	SMONKBURST(Purple);
	SMONKBURST(Red);
	SMONKBURST(Yellow);
	class mjb_SmokeShellBurstLightBlue : SmokeShell {
		effectsSmoke = "mjb_SmokeShellLightBlueImpactEffect";
		smokeColor[] = {0.4000,0.7764,0.9568,1};
		model = "\A3\Weapons_f\ammo\smokegrenade_blue_throw";
	};
	class mjb_SmokeShellBurstPink : SmokeShell {
		effectsSmoke = "mjb_SmokeShellPinkImpactEffect";
		smokeColor[] = {0.9568,0.6733,0.8305,1};
		model = "\A3\Weapons_f\ammo\smokegrenade_red_throw";
	};


	// impact
	class mjb_g_impactSmonkWhite : G_40mm_Smoke {
		deflecting = 5;
		explosive = 1;
		explosionTime = 0;
		simulation = "shotDeploy";
#if __has_include("z\jsrs2025\addons\sounds_sfx\sounds\FlyBys\40mm_1.wss")
		soundfly[] = {"z\jsrs2025\addons\sounds_sfx\sounds\FlyBys\40mm_1.wss",1,1,50};
#else
#endif
		submunitionAmmo = "mjb_g_smonkWhite";
		timeToLive = 20;
		triggerOnImpact = 1;
	};
	class mjb_g_impactSmonkBlue : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkBlue";
	};
	class mjb_g_impactSmonkGreen : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkGreen";
	};
	class mjb_g_impactSmonkOrange : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkOrange";
	};
	class mjb_g_impactSmonkPurple : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkPurple";
	};
	class mjb_g_impactSmonkRed : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkRed";
	};
	class mjb_g_impactSmonkYellow : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkYellow";
	};
	class mjb_g_impactSmonkLightBlue : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkLightBlue";
	};
	class mjb_g_impactSmonkPink : mjb_g_impactSmonkWhite {
		submunitionAmmo = "mjb_g_smonkPink";
	};



	// Rocket use flags
	// cup rpg18, smaw hedp n, smaw spotting
	
	class RocketBase;
	
	class R_MRAAWS_HEAT_F : RocketBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 50;
		//allowAgainstInfantry = 0;
		warheadName = "HE";
	};
	class R_MRAAWS_HEAT55_F : R_MRAAWS_HEAT_F {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 50;
		warheadName = "HE";
	};
	class R_MRAAWS_HE_F : R_MRAAWS_HEAT_F {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airLock = 1;
		allowAgainstInfantry = 1;
		cost = 50;
	};
	
	class R_PG32V_F : RocketBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 70;
		warheadName = "HE";
	};
	class R_PG7_F : RocketBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 30;
		indirectHitRange = 3;
	};
	class R_PG7VR : R_PG7_F {
		allowAgainstInfantry = 0;
	};
	class R_TBG32V_F : R_PG32V_F {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airLock = 1;
		allowAgainstInfantry = 1;
		cost = 50;
	};

	class M_NLAW_AT_F;
	class ACE_NLAW : M_NLAW_AT_F {
		allowAgainstInfantry = 1;
		cost = 50;
		//submunitionAmmo = "ACE_NLAW_Penetrator";
	};
	class ammo_Penetrator_NLAW;
	class ACE_NLAW_Penetrator : ammo_Penetrator_NLAW {
		//hit = 525;
		//warheadName = "AP";
	};

	class R_PG26_AT : RocketBase { warheadName = "HE"; };

	// CUP
	class CUP_R_APILAS_AT : RocketBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		allowAgainstInfantry = 0;
		airLock = 1;
		cost = 50;
	};
	class CUP_R_M136_AT : RocketBase {
		allowAgainstInfantry = 0;
		airLock = 1;
		cost = 50;
	};
	class CUP_R_M72A6_AT : RocketBase {
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
	};
	class CUP_R_MEEWS_HEDP : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256 + 512";
		airLock = 1;
		cost = 50;
	};
	class CUP_R_MEEWS_HEAT : CUP_R_MEEWS_HEDP {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 70;
	};
	class CUP_R_OG7_AT : RocketBase {
		airLock = 1;
		allowAgainstInfantry = 1;
		indirectHit = 30;
		cost = 25;
	};
	class CUP_R_PG26_AT : RocketBase {
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
		warheadName = "HE";
	};
	class CUP_R_PG7V_AT : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 30;
		warheadName = "HE";
	};
	class CUP_R_PG7VL_AT : RocketBase {
		allowAgainstInfantry = 0;
		airLock = 1;
		cost = 50;
		warheadName = "HE";
	};
	class CUP_R_PG7VM_AT : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
		warheadName = "HE";
	};
	class CUP_R_PG7VR_AT : RocketBase {
		allowAgainstInfantry = 0;
		cost = 100;
		warheadName = "HE";
	};
	class CUP_R_PZF3IT_AT : RocketBase {
		allowAgainstInfantry = 0;
		cost = 100;
		warheadName = "HE";
	};
	class CUP_R_PZFHC_AT : CUP_R_PZF3IT_AT {
		warheadName = "HE";
	};
	class CUP_R_RPG18_AT : RocketBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 30;
		warheadName = "HE";
	};
	class CUP_R_SMAW_HEDP : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256 + 512";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
		warheadName = "HE";
	};
	class CUP_R_SMAW_HEDP_N : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256 + 512";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
	};
	class CUP_R_SMAW_HEAA : CUP_R_SMAW_HEDP {
		aiAmmoUsageFlags = "128 + 256 + 512";
		allowAgainstInfantry = 0;
		airLock = 1;
		cost = 100;
		warheadName = "HE";
	};
	class CUP_R_SMAW_HEAA_N : CUP_R_SMAW_HEDP_N {
		aiAmmoUsageFlags = "128 + 256 + 512";
		allowAgainstInfantry = 0;
		airLock = 1;
		cost = 100;
		warheadName = "HE";
	};
	class CUP_R_TBG7V_AT : RocketBase {
		aiAmmoUsageFlags = "64 + 128";
		allowAgainstInfantry = 1;
		airLock = 1;
		cost = 50;
		fuseDistance = 20;
	};

	class CUP_P_M72A6_AT;
	class mjb_P_M72A10_MP : CUP_P_M72A6_AT {
		hit = 280;
		caliber = 10;
	};
	class mjb_R_M72A10_MP : CUP_R_M72A6_AT {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		cost = 30;
		//CraterEffects = "GrenadeCrater";
		//explosionEffects = "GrenadeExplosion";
		explosive = 1;
		fuseDistance = 15;
		hit = 140;
		indirectHit = 15;
		indirectHitRange = 3.25;
		submunitionAmmo = "mjb_P_M72A10_MP";
		warheadName = "HEDP";
	};

	// BB rockets
	class mjb_R_M72A10_HE : CUP_R_M72A6_AT {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		cost = 30;
		CraterEffects = "GrenadeCrater";
		//explosionEffects = "GrenadeExplosion";
		explosive = 1;
		fuseDistance = 15;
		hit = 140;
		indirectHit = 17;
		indirectHitRange = 5;
		submunitionAmmo = "mjb_R_M72A10_HEdel";
		submunitionInitialOffset[] = {0,0,0.5};
		submunitionInitSpeed = 1;
		warheadName = "HE";
	};
	class mjb_R_M72A10_HEdel : CUP_R_M72A6_AT {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		cost = 30;
		CraterEffects = "GrenadeCrater";
		explosive = 1;
		indirectHit = 25;
		indirectHitRange = 5;
		fuseDistance = 0;
		submunitionAmmo = "";
		submunitionDirectionType = "";
		submunitionInitialOffset[] = {0,0,0};
		timeToLive = 0.01;
		triggerOnImpact = 0;
	};

	class CUP_R_PZFBB_HE : CUP_R_PZF3IT_AT {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airLock = 1;
		allowAgainstInfantry = 1;
		cost = 40;
		indirectHit = 20;
		submunitionAmmo = "CUP_R_PZFBB_HEdel";
		submunitionDirectionType = "SubmunitionModelDirection";
		submunitionInitialOffset[] = {0,0,0.5};
		submunitionInitSpeed = 1;
		triggerOnImpact = 1;
	};
	class CUP_R_PZFBB_HEdel : CUP_R_PZF3IT_AT {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airLock = 1;
		allowAgainstInfantry = 1;
		cost = 40;
		CraterEffects = "ArtyShellCrater";
		ExplosionEffects = "MortarExplosion";
		explosive = 1;
		fuseDistance = 0;
		hit = 200;
		indirectHit = 30;
		indirectHitRange = 6;
		model = "\CUP\Weapons\CUP_Weapons_Ammunition\Panzerfaust\CUP_PzF_bb_fly.p3d";
		proxyShape = "\CUP\Weapons\CUP_Weapons_Ammunition\Panzerfaust\CUP_PzF_bb.p3d";
		submunitionAmmo = "";
		submunitionDirectionType = "";
		submunitionInitialOffset[] = {0,0,0};
		timeToLive = 0.01;
		triggerOnImpact = 0;
		warheadName = "HE";
	};

	class CUP_R_RSHG2_HE : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		indirecthit = 10;
		indirecthitrange = 6;
		airLock = 1;
		cost = 25;
		submunitionAmmo = "CUP_R_RSHG2_HEdel";
		submunitionInitialOffset[] = {0,0,0.5};
		submunitionInitSpeed = 1;
	};
	class CUP_R_RSHG2_HEdel : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		allowAgainstInfantry = 1;
		cost = 25;
		dlc = "CommunityUpgradeProject";
		effectsMissileInit = "";
		explosionEffects = "GrenadeExplosion";
		fuseDistance = 0;
		hit = 125;
		indirecthit = 15;
		indirecthitrange = 6;
		initTime = 0.1;
		irLock = 0;
		laserLock = 0;
		maneuvrability = 0;
		manualControl = 0;
		maxSpeed = 94;
		model = "CUP\Weapons\CUP_Weapons_Ammunition\RPG26_RShG2\CUP_rshg2_Rocket.p3d";
		sideAirFriction = 0;
		simulationStep = 0.02;
		soundHit[] = {"A3\Sounds_F\arsenal\explosives\grenades\Explosion_HE_grenade_04.wss",3.16228,1,4500};
		SoundSetExplosion[] = {"RocketsLight_Exp_SoundSet","RocketsLight_Tail_SoundSet","Explosion_Debris_SoundSet"};
		thrust = 0.01;
		thrustTime = 0.01;
		timeToLive = 0.01;
		typicalspeed = 85;
		visibleFire = 24;
		warheadName = "HE";
		whistleDist = 32;
	};

	class CUP_R_SMAW_NE : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airlock = 1;
		cost = 50;
		indirecthit = 12;
		indirecthitrange = 10;
		submunitionAmmo = "CUP_R_SMAW_NE_del";
		submunitionInitialOffset[] = {0,0,0.8};
		explosive = 0.7;
		submunitionInitSpeed = 1;
	};
	class CUP_R_SMAW_NE_del : RocketBase {
		aiAmmoUsageFlags = "64 + 128 + 256";
		airFriction = 0.01;
		airlock = 0;
		cratereffects = "ATMissileCrater";
		effectsmissile = "EmptyEffect";
		explosioneffects = "ATMissileExplosion";
		explosive = 1;
		hit = 50;
		inittime = 0.02;
		indirecthit = 18;
		indirecthitrange = 10;
		maxSpeed = 220;
		model = "\CUP\Weapons\CUP_Weapons_Ammunition\SMAW\CUP_smaw_rocket_inflight.p3d";
		sideAirFriction = 0;
		simulationstep = 0.02;
		soundFly[] = {"A3\Sounds_F\weapons\Rockets\rocket_fly_1.wss",6,1,500};
		SoundSetExplosion[] = {"RocketsLight_Exp_SoundSet","RocketsLight_Tail_SoundSet","Explosion_Debris_SoundSet"};
		thrust = 0;
		thrustTime = 0.01;
		timeToLive = 0.01;
		visiblefire = 28;
		warheadName = "HE";
		whistleDist = 32;
	};
	class CUP_R_SMAW_Spotting : RocketBase {
		cost = 51;
	};


	// Missiles
	class MissileBase;
	class M_Vorona_HE;
	class M_Vorona_HEAT;
	class Rocket_03_AP_F;

	class M_Scalpel_AT : MissileBase { allowAgainstInfantry = 0; };
	class M_Air_AA : MissileBase { allowAgainstInfantry = 0; };
	class ammo_Missile_ShortRangeAABase : MissileBase { allowAgainstInfantry = 0; };
	class ammo_Missile_MediumRangeAABase : MissileBase { allowAgainstInfantry = 0; };
	class ammo_Missile_LongRangeAABase : MissileBase { allowAgainstInfantry = 0; };
	class ammo_Missile_AntiRadiationBase : MissileBase { allowAgainstInfantry = 0; };

	class ace_metis_HE : M_Vorona_HE {
		airLock = 1;
		allowAgainstInfantry = 1;
		cost = 50;
		indirectHitRange = 8;
	};
	class ace_metis_HEAT : M_Vorona_HEAT {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 400;
	};
	class ace_dragon_dragonBase : Rocket_03_AP_F { allowAgainstInfantry = 0; };


	// CUP
	class CUP_M_9K115_2_AT13_Saxhorn_2_AT : MissileBase {
		aiAmmoUsageFlags = "128 + 256 + 512";
		airLock = 1;
		cost = 400;
	};


// Vehicles

	class ShellBase;
	class B_30mm_AP;


	class ACE_Hellfire_AGM114K;
	class ACE_Hellfire_AGM114N : ACE_Hellfire_AGM114K { allowAgainstInfantry = 1; };
	class ace_hot_HOT2;
	class ace_hot_HOT2MP : ace_hot_HOT2 { allowAgainstInfantry = 1; };

// CUP
	class CUP_Sh_PG9_AT : ShellBase {
		airfriction = -0.000044;
		initTime = 0.03;
		//simulation = "shotRocket";
		simulationStep = 0.02;
		//thrust = 1050;
		//thrustTime = 0.45;
	};
	class CUP_Sh_OG9_HE : ShellBase {
		airfriction = -0.000044;
		//simulation = "shotRocket";
		//thrust = 1050;
		//thrustTime = 0.45;
	};

	class CUP_B_30mm_AP_Base: B_30mm_AP
	{
		cost=35;
	};

	// had too short life for autocannon, vanilla does 30, these were 6 secs
#define AC_TIME(var)	class var : BulletBase {\
		timeToLive = 30;\
	}
	AC_TIME(CUP_B_20mm_AP_Tracer_Red);
	AC_TIME(CUP_B_20mm_APHE_Tracer_Red);
	AC_TIME(CUP_B_20mm_API_Tracer_Red);
	AC_TIME(CUP_B_23mm_AA);
	AC_TIME(CUP_B_23mm_APHE_No_Tracer);
	AC_TIME(CUP_B_25mm_APFSDS_White_Tracer);
	AC_TIME(CUP_B_30mm_CAS_Red_Tracer);
	AC_TIME(CUP_B_30x113mm_M789_HEDP_Red_Tracer);
	
	
	// Ammo Balance, spreadsheet with changes: https://docs.google.com/spreadsheets/d/1hBv11wZy6fM9IIj6Qh0-j3qezPhqOBt0XZLNUT1HfvQ/edit#gid=0
	// RHS has very different stats for ammo, resulting in stronger or weaker than expected performance.
	// These configs change them to closer match ACE/Vanilla and balance ammos in general
	// airFriction: affects bullet drop and damage falloff, 0 is no drop/falloff, -0.001 is ~average
	// caliber: how well a bullet penetrates, higher is more penetrative
	// hit: base damage of a bullet
	// Initial bullet speed is set on magazines with a possible override on weapons, will be much more difficult to change
	/*
	// Vanilla
	class B_65x39_Caseless: BulletBase 
	{
		hit = 9.5; // Slight reduction to 6.5, still much stronger than other rifle calibers at range	
	};
	
	
	// CUP	
	class CUP_B_46x30_Ball: BulletBase // MP7 toward RHS values
	{
		caliber = 0.52;
		airFriction = -0.002155;
	};
	
	class CUP_B_545x39_Ball: BulletBase {};
	class CUP_B_545x39_Ball_Subsonic: CUP_B_545x39_Ball // 5.45 subsonic toward RHS
	{
		caliber = 0.34;
		hit = 4;
	};
	class CUP_B_762x39_Ball: BulletBase {};
	class CUP_B_762x39_Ball_Subsonic: CUP_B_762x39_Ball // 7.62x39 subsonic toward RHS
	{
		caliber = 0.455063;
		hit = 5.79;
	};
	class CUP_680x43_Ball_Tracer_Red: B_762x51_Ball
	{
		hit = 10;
	};
	class CUP_12Gauge_Slug: B_12Gauge_Slug
	{
		caliber = 0.54; // inherits everything except caliber
	};
	
	
	// RHS 5.56
	class rhs_ammo_556x45_M193_Ball: B_556x45_Ball
	{
		airFriction = -0.001325;
	};
	class rhs_ammo_556x45_M855_Ball: B_556x45_Ball
	{
		airFriction = -0.001354;
	};
	class rhs_ammo_556x45_M855A1_Ball: B_556x45_Ball
	{
		airFriction = -0.00130094;
	};
	class rhs_ammo_556x45_M995_AP: B_556x45_Ball
	{
		airFriction = -0.00126182;
		caliber = 1.6;
	};
	class rhs_ammo_556x45_Mk262_Ball: B_556x45_Ball
	{
		airFriction = -0.00111805;
		caliber = 0.869;
		hit = 9;
	};
	class rhs_ammo_556x45_Mk318_Ball: B_556x45_Ball
	{
		airFriction = -0.0012588;
		caliber = 0.869;
		hit = 9;
	};	
	
	//RHS Sub/Pistol
	class rhs_ammo_46x30_FMJ: rhs_ammo_556x45_M855A1_Ball
	{
		airFriction = -0.001865;
	};
	class rhs_ammo_46x30_AP: rhs_ammo_46x30_FMJ
	{
		airFriction = -0.002155;
	};
	class rhs_ammo_rhs_ammo_46x30_JHP: rhs_ammo_46x30_FMJ
	{
		airFriction = -0.002635;
	};
	
	// RHS 5.45
	class rhs_B_545x39_Ball: B_556x45_Ball
	{
		hit = 8;
		airFriction = -0.00129458;
		caliber = 0.34;
	};
	class rhs_B_545x39_7N10_Ball: rhs_B_545x39_Ball
	{
		airFriction = -0.00119458;
		hit = 8.5;
	};
	class rhs_B_545x39_7N22_Ball: rhs_B_545x39_Ball
	{
		airFriction = -0.00095;
		hit = 8.8;
	};
	class rhs_B_545x39_7N24_Ball: rhs_B_545x39_Ball
	{
		airFriction = -0.00095;
		hit = 7;
	};
	class rhs_B_545x39_7N6_Ball: rhs_B_545x39_Ball
	{
		airFriction = -0.00119458;
		caliber = 0.54;
		hit = 8.3;
	};
	class rhs_B_545x39_7U1_Ball: rhs_B_545x39_Ball
	{
		caliber = 0.34;
		hit = 4;
	};
	
	// RHS 7.62x39
	class rhs_B_762x39_Ball: B_762x51_Ball
	{
		airFriction = -0.00150173;
		caliber = 0.928;
		hit = 9.8;
	};
	class rhs_B_762x39_Ball_89: rhs_B_762x39_Ball
	{
		caliber = 1.2;
		hit = 11;
	};
	class rhs_B_762x39_U_Ball: rhs_B_762x39_Ball
	{
		airFriction = -0.0007324;
	};
	
	// RHS 7.62x51
	class rhs_ammo_762x51_M80_Ball: BulletBase
	{
		airFriction = -0.00103711;
		caliber = 1;
	};
	class rhs_ammo_762x51_M118_Special_Ball: rhs_ammo_762x51_M80_Ball
	{
		airFriction = -0.00085147;
		caliber = 1.8;
		hit = 16;
	};
	class rhs_ammo_762x51_M61_AP: rhs_ammo_762x51_M80_Ball
	{
		caliber = 1.9;
	};
	class rhs_ammo_762x51_M80A1EPR_Ball: rhs_ammo_762x51_M80_Ball
	{
		airFriction = -0.00118711;
		caliber = 1.2;
	};
	class rhs_ammo_762x51_M993_Ball: rhs_ammo_762x51_M80_Ball
	{
		airFriction = -0.0010939;
		caliber = 2.2;
		hit = 11;
	};
	class rhs_ammo_762x51_Mk316_Special_Ball: rhs_ammo_762x51_M118_Special_Ball
	{
		airFriction = -0.00084311;
	};
	
	// RHS 12gauge
	class rhs_ammo_12g_slug: B_12Gauge_Slug
	{
		airFriction = -0.002042; // RHS slugs do their own thing
		caliber = 0.54; // for each of these, I kept everything but 
		hit = 34.51; // caliber and applied it to vanilla/CUP
	};
	*/
};
