class CfgPatches {
  class mjb_dzn_xpi_tweaks {
    ammo[] = {};
    magazines[] = {};
    units[] = {};
    weapons[] = {};
    requiredVersion = 0.1;
    author = "Alien314";
    name = "Dzn XPI Tweaks";
	requiredAddons[]=
        {	//"disable",
            "dzn_xpi",
			"dzn_XPI_A3",
			"dzn_XPI_CUP",
			"ace_laserpointer",
			"ace_irlight"
        };
    skipWhenMissingDependencies = 1;
  };
};

#define Q(var) #var

// --- XPI Types
#define XPI_T_VISIBLE VisibleModes
#define XPI_T_IR IRModes


// --- XPI Modes
#define XPI_M_IR_LASER IRLaser
#define XPI_M_IR_ILLUM IRIlluminator
#define XPI_M_IR_ILLUM_W IRIlluminator_Wide
#define XPI_M_IR_LASER_x_IR_ILLUM IRLaser_x_IRIlluminator
#define XPI_M_IR_LASER_x_IR_ILLUM_W IRLaser_x_IRIlluminator_Wide
#define XPI_M_IR_LIGHT IRFlashlight
#define XPI_M_IR_LIGHT_WIDE IRFlashlight_Wide
#define XPI_M_VISIBLE_LASER VisibleLaser
#define XPI_M_LIGHT Flashlight
#define XPI_M_LIGHT_W Flashlight_Wide
#define XPI_M_VISIBLE_LASER_x_LIGTH VisibleLaser_x_Flashlight
#define XPI_M_VISIBLE_LASER_x_LIGTH_WIDE VisibleLaser_x_Flashlight_Wide
#define XPI_M_IR_ILLUM_POINTER IRIlluminatorPointer

class CfgDznXPI {
// disable vis laser in extended pointer modes menu
	/*/class VisibleModes {
		delete VisibleLaser;
		delete VisibleLaser_x_Flashlight;
		delete VisibleLaser_x_Flashlight_Wide;
		class Flashlight_Wide {
			order = 0;
		};
		class Flashlight {
			order = 1;
		};
	};/*/
	class Bundles {
/*/ disable vis laser in extended pointer modes menu
		class dzn_XPI_DBAL_Pointer {
			dzn_XPI_acc_DBAL_A3_V = 0;
		};
		
		#define DISABLE_VIS(var,var2) class CUP_##var { \
			CUP_acc_##var2##_V = 0; \
			CUP_acc_##var2##_VxL = 0; \
			CUP_acc_##var2##_VxLW = 0; \
		}
		class CUP_ANPEQ15_Black {
			CUP_acc_ANPEQ_15_Black_V = 0;
		};
		DISABLE_VIS(ANPEQ15_Black_Top,ANPEQ_15_Black_Top);
		DISABLE_VIS(ANPEQ15_OD,ANPEQ_15_OD);
		DISABLE_VIS(ANPEQ15_OD_Top,ANPEQ_15_OD_Top);
		DISABLE_VIS(ANPEQ15_Tan,ANPEQ_15);
		DISABLE_VIS(ANPEQ15_Tan_Top,ANPEQ_15_Tan_Top);
		DISABLE_VIS(ANPEQ15_TOPxFlashlight_Black,ANPEQ_15_TOP_Flashlight_Black);
		DISABLE_VIS(ANPEQ15_TOPxFlashlight_OD,ANPEQ_15_TOP_Flashlight_OD);
		DISABLE_VIS(ANPEQ15_TOPxFlashlight_Tan,ANPEQ_15_TOP_Flashlight_Tan);
		DISABLE_VIS(ANPEQ15xFlashlight_Black,ANPEQ_15_Flashlight_Black);
		DISABLE_VIS(ANPEQ15xFlashlight_OD,ANPEQ_15_Flashlight_OD);
		DISABLE_VIS(ANPEQ15xFlashlight_Tan,ANPEQ_15_Flashlight_Tan);
		//DISABLE_VIS(CUP_ANPEQ2_Black_Top);
		//DISABLE_VIS(CUP_ANPEQ2_Camo);
		//DISABLE_VIS(CUP_ANPEQ2_Coyote_Top);
		//DISABLE_VIS(CUP_ANPEQ2_desert);
		//DISABLE_VIS(CUP_ANPEQ2_grey);
		//DISABLE_VIS(CUP_ANPEQ2_OD_Top);
		DISABLE_VIS(ANPEQ2xFlashlight_Black,ANPEQ_2_Flashlight_Black);
		DISABLE_VIS(ANPEQ2xFlashlight_Coyote,ANPEQ_2_Flashlight_Coyote);
		DISABLE_VIS(ANPEQ2xFlashlight_OD,ANPEQ_2_Flashlight_OD);
		DISABLE_VIS(CZ_M3X,CZ_M3X);
		DISABLE_VIS(GlockTacticalLight,Glock17);
		DISABLE_VIS(LLM01,LLM01);
		DISABLE_VIS(LLM01_coyote,LLM01_coyote);
		DISABLE_VIS(LLM01_desert,LLM01_desert);
		DISABLE_VIS(LLM01_hex,LLM01_hex);
		DISABLE_VIS(LLM01_od,LLM01_od);
		DISABLE_VIS(LLM3,LLM);
		DISABLE_VIS(LLM3_black,LLM_black);
		DISABLE_VIS(LLM3_OD,LLM_OD);
		DISABLE_VIS(MLPLS,MLPLS_Laser);
//*/
	};
};

#define RIFLE_LASER_VISIBLE_GREEN(POS,DIR)	\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={0,1,0};        \
		dotColor[]={0,383,0};       \
		IRdotSize=0.05;             \
	}

#define RIFLE_LASER_VISIBLE_RED(POS,DIR)		\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={1,0,0};        \
		dotColor[]={383,0,0};       \
		IRdotSize=0.05;             \
	}

#define RIFLE_LASER_IR(POS,DIR)     \
	class Pointer                   \
	{                               \
		irDistance=5;               \
		irLaserEnd=Q(DIR);          \
		irLaserPos=Q(POS);          \
	}

#include "xpi_rifle_light.hpp"

class CfgWeapons {
	class ItemCore;
	class InventoryFlashLightItem_Base_F;

// Flashlights, special thanks G4rrus
  #define LIGHTCONF(NAME,PARENT) \
  class ##NAME## : ##PARENT## \
  { \
      class ItemInfo : InventoryFlashLightItem_Base_F \
      { \
          class FlashLight \
          { \
              ambient[] = {0.9,0.81,0.7}; \
              color[] = {180,160,130}; \
              coneFadeCoef = 10; \
			  daylight = 1; \
              direction = "flash"; \
              flareMaxDistance = 300; \
              flareSize = 4; \
              innerAngle = 10; \
              intensity = 400; \
              outerAngle = 80; \
              position = "flash dir"; \
              scale[] = {0}; \
              class Attenuation \
              { \
                    constant = 32; \
                    hardLimitEnd = 200; \
                    hardLimitStart = 15; \
                    linear = 1; \
                    quadratic = 0.04; \
                    start = 0; \
              }; \
          }; \
      }; \
  }

  LIGHTCONF(acc_flashlight,ItemCore);
  LIGHTCONF(acc_flashlight_pistol,ItemCore);


    class acc_pointer_IR : ItemCore {
        class ItemInfo;
    };

    class ACE_acc_pointer_red : acc_pointer_IR {
        class ItemInfo : ItemInfo {
            RIFLE_LASER_VISIBLE_RED(x,x);
        };
    };
    class ACE_acc_pointer_green : ACE_acc_pointer_red {
        class ItemInfo : ItemInfo {
            RIFLE_LASER_VISIBLE_GREEN(x,x);
        };
    };
	class ACE_DBAL_A3_Red;
    class ACE_DBAL_A3_Red_VP : ACE_DBAL_A3_Red {
        class ItemInfo: InventoryFlashLightItem_Base_F {
            RIFLE_LASER_VISIBLE_RED(x,x);
        };
    };
    class ACE_DBAL_A3_Green_VP : ACE_DBAL_A3_Red_VP {
        class ItemInfo : ItemInfo {
            RIFLE_LASER_VISIBLE_GREEN(x,x);
        };
    };

	class dzn_XPI_acc_DBAL_A3_base;
	class dzn_XPI_acc_flashlight_DualMode_base;
	class dzn_XPI_acc_flashlight_DualLense_base;


	class dzn_XPI_acc_pistol_flashlight: acc_flashlight_pistol
	{
		class ItemInfo: InventoryFlashLightItem_Base_F
		{
			PISTOL_LIGHT_WIDE(flash dir,flash);
			class Pointer {};
		};
	};

	#include "CfgWeapons_items_A3.hpp"
	class CUP_acc_ANPEQ_2;
	#include "CfgWeapons_items_CUP.hpp"
};
