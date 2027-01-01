class CfgPatches {
  class mjb_dzn_xpi_mcc {
    ammo[] = {};
    magazines[] = {};
    units[] = {};
    weapons[] = {};
    requiredVersion = 0.1;
    author = "Alien314";
    name = "Dzn XPI MCC";
	requiredAddons[]=
        {	//"disable",
            "MCC_Acc"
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

		// MCC MRT_switchItemHintText = "IR Combo-Far";
		#define MCC_LASER(var) class var { \
			var##IRC = 1; \
			var##IRCF = 1; \
			var##IRL = 1; \
			var##IRT = 1; \
			var##VISL = 1; \
		}

		// Laser
		MCC_LASER(MCC_AK_LA30_);
		MCC_LASER(MCC_AR_LA30_);
		MCC_LASER(MCC_AR18_LA30_);
		MCC_LASER(MCC_L3Squad_AK_Top_);
		MCC_LASER(MCC_L3Squad_AR_Top_);
		MCC_LASER(MCC_L3Squad_AR18_Top_);
		MCC_LASER(MCC_L3Squad_);
		MCC_LASER(MCC_LA30_);
		MCC_LASER(MCC_NGAL_AK_Top_);
		MCC_LASER(MCC_NGAL_AR_Top_);
		MCC_LASER(MCC_NGAL_AR18_Top_);
		MCC_LASER(MCC_NGAL_);
		MCC_LASER(MCC_OGL_AK_Top_BLK_);
		MCC_LASER(MCC_OGL_AK_Top_FDE_);
		MCC_LASER(MCC_OGL_AR_Top_BLK_);
		MCC_LASER(MCC_OGL_AR_Top_FDE_);
		MCC_LASER(MCC_OGL_AR18_Top_BLK_);
		MCC_LASER(MCC_OGL_AR18_Top_FDE_);
		MCC_LASER(MCC_OGL_BLK_);
		MCC_LASER(MCC_OGL_FDE_);
		MCC_LASER(MCC_PEQ15_AK_Top_BLK_);
		MCC_LASER(MCC_PEQ15_AK_Top_FDE_);
		MCC_LASER(MCC_PEQ15_AR_Top_BLK_);
		MCC_LASER(MCC_PEQ15_AR_Top_FDE_);
		MCC_LASER(MCC_PEQ15_AR18_Top_BLK_);
		MCC_LASER(MCC_PEQ15_AR18_Top_FDE_);
		MCC_LASER(MCC_PEQ15_BLK_);
		MCC_LASER(MCC_PEQ15_FDE_);


		MCC_LASER(MCC_MAWL_AK_TOP_BLK_);
		MCC_LASER(MCC_MAWL_AR_TOP_BLK_);
		MCC_LASER(MCC_MAWL_AR18_TOP_BLK_);
		MCC_LASER(MCC_MAWL_BLK_);
		MCC_LASER(MCC_MAWL_AK_TOP_FDE_);
		MCC_LASER(MCC_MAWL_AR_TOP_FDE_);
		MCC_LASER(MCC_MAWL_AR18_TOP_FDE_);
		MCC_LASER(MCC_MAWL_FDE_);
		MCC_LASER(MCC_RAIDXE_AK_TOP_BLK_);
		MCC_LASER(MCC_RAIDXE_AR_TOP_BLK_);
		MCC_LASER(MCC_RAIDXE_AR18_TOP_BLK_);
		MCC_LASER(MCC_RAIDXE_BLK_);
		MCC_LASER(MCC_RAIDXE_AK_TOP_FDE_);
		MCC_LASER(MCC_RAIDXE_AR_TOP_FDE_);
		MCC_LASER(MCC_RAIDXE_AR18_TOP_FDE_);
		MCC_LASER(MCC_RAIDXE_FDE_);

		// Flashlight
		class MCC_M600V_BLK {
			MCC_M600V_BLK = 1;
			MCC_M600V_IR_BLK = 1;
		};
		class MCC_M600V_FDE {
			MCC_M600V_FDE = 1;
			MCC_M600V_IR_FDE = 1;
		};
		class MCC_M300C_BLK {
			MCC_M300C_BLK = 1;
			MCC_M300C_IR_BLK = 1;
		};
		class MCC_M300C_FDE {
			MCC_M300C_FDE = 1;
			MCC_M300C_IR_FDE = 1;
		};
		class MCC_WMLX_BLK {
			MCC_WMLX_BLK = 1;
			MCC_WMLX_IR_BLK = 1;
		};
		class MCC_WMLX_FDE {
			MCC_WMLX_FDE = 1;
			MCC_WMLX_IR_FDE = 1;
		};

		#define MCC_COMBO(var) class var { \
			var##IRC = 1; \
			var##IRCF = 1; \
			var##IRL = 1; \
			var##IRT = 1; \
			var##VISC = 1; \
			var##VISL = 1; \
			var##WL = 1; \
		}
		MCC_COMBO(MCC_AK_NGAL_M600V_BLK_);
		MCC_COMBO(MCC_AK_NGAL_M600V_FDE_);
		MCC_COMBO(MCC_AK_OGL_WMLX_BLK_);
		MCC_COMBO(MCC_AK_OGL_WMLX_FDE_);
		MCC_COMBO(MCC_AK_PEQ15_M300C_BLK_);
		MCC_COMBO(MCC_AK_PEQ15_M300C_FDE_);
		MCC_COMBO(MCC_AR_LA30_M600V_BLK_);
		MCC_COMBO(MCC_AR_LA30_M600V_FDE_);
		MCC_COMBO(MCC_AR_LA30_M600V_Tail_BLK_);
		MCC_COMBO(MCC_AR_LA30_M600V_Tail_FDE_);
		MCC_COMBO(MCC_AR_NGAL_M600V_BLK_);
		MCC_COMBO(MCC_AR_NGAL_M600V_FDE_);
		MCC_COMBO(MCC_AR_NGAL_M600V_Tail_BLK_);
		MCC_COMBO(MCC_AR_NGAL_M600V_Tail_FDE_);
		MCC_COMBO(MCC_AR_OGL_WMLX_BLK_);
		MCC_COMBO(MCC_AR_OGL_WMLX_FDE_);
		MCC_COMBO(MCC_AR_PEQ15_M300C_BLK_);
		MCC_COMBO(MCC_AR_PEQ15_M300C_FDE_);
		MCC_COMBO(MCC_AR_PEQ15_M300C_Tail_BLK_);
		MCC_COMBO(MCC_AR_PEQ15_M300C_Tail_FDE_);
		MCC_COMBO(MCC_AR18_LA30_M600V_BLK_);
		MCC_COMBO(MCC_AR18_LA30_M600V_FDE_);
		MCC_COMBO(MCC_AR18_LA30_M600V_Tail_BLK_);
		MCC_COMBO(MCC_AR18_LA30_M600V_Tail_FDE_);
		MCC_COMBO(MCC_AR18_NGAL_M600V_BLK_);
		MCC_COMBO(MCC_AR18_NGAL_M600V_FDE_);
		MCC_COMBO(MCC_AR18_NGAL_M600V_Tail_BLK_);
		MCC_COMBO(MCC_AR18_NGAL_M600V_Tail_FDE_);
		MCC_COMBO(MCC_AR18_OGL_WMLX_BLK_);
		MCC_COMBO(MCC_AR18_OGL_WMLX_FDE_);
		MCC_COMBO(MCC_AR18_PEQ15_M300C_BLK_);
		MCC_COMBO(MCC_AR18_PEQ15_M300C_FDE_);
		MCC_COMBO(MCC_AR18_PEQ15_M300C_Tail_BLK_);
		MCC_COMBO(MCC_AR18_PEQ15_M300C_Tail_FDE_);
		MCC_COMBO(MCC_PEQ16_AK_TOP_);
		MCC_COMBO(MCC_PEQ16_AR_TOP_);
		MCC_COMBO(MCC_PEQ16_AR18_TOP_);
		MCC_COMBO(MCC_PEQ16_);
		MCC_COMBO(MCC_PEQ16_AK_TOP_BLK_);
		MCC_COMBO(MCC_PEQ16_AR_TOP_BLK_);
		MCC_COMBO(MCC_PEQ16_AR18_TOP_BLK_);
		MCC_COMBO(MCC_PEQ16_BLK_);
		MCC_COMBO(MCC_VarioRay_AK_TOP_);
		MCC_COMBO(MCC_VarioRay_AR_TOP_);
		MCC_COMBO(MCC_VarioRay_AR18_TOP_);
		MCC_COMBO(MCC_VarioRay_);

		MCC_COMBO(MCC_AK_MAWL_18650_BLK_);
		MCC_COMBO(MCC_AR_MAWL_18650_BLK_);
		MCC_COMBO(MCC_AR18_MAWL_18650_BLK_);
		MCC_COMBO(MCC_AK_MAWL_18650_FDE_);
		MCC_COMBO(MCC_AR_MAWL_18650_FDE_);
		MCC_COMBO(MCC_AR18_MAWL_18650_FDE_);

		//MCC_COMBO(MCC_AK_RAIDXE_M300C_BLK_);
		//MCC_COMBO(MCC_AK_RAIDXE_M300C_FDE_);
		MCC_COMBO(MCC_AR_RAIDXE_M300C_BLK_);
		MCC_COMBO(MCC_AR_RAIDXE_M300C_FDE_);
		MCC_COMBO(MCC_AR_RAIDXE_M300C_Tail_BLK_);
		MCC_COMBO(MCC_AR_RAIDXE_M300C_Tail_FDE_);
		MCC_COMBO(MCC_AR18_RAIDXE_M300C_BLK_);
		MCC_COMBO(MCC_AR18_RAIDXE_M300C_FDE_);
		MCC_COMBO(MCC_AR18_RAIDXE_M300C_Tail_BLK_);
		MCC_COMBO(MCC_AR18_RAIDXE_M300C_Tail_FDE_);
	};
};

#define RIFLE_LASER_VISIBLE_GREEN	\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={0,1,0};        \
		dotColor[]={0,383,0};       \
		IRdotSize=0.05;             \
		isIR = 0; \
	}

#define RIFLE_LASER_VISIBLE_RED		\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={1,0,0};        \
		dotColor[]={383,0,0};       \
		IRdotSize=0.05;             \
		isIR = 0; \
	}

#define RIFLE_LASER_VISIBLE_GREEN_MCC	\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={0,1,0};        \
		dotColor[]={0,383,0};       \
		IRdotSize=0.05;             \
		irLaserEnd="laserdir";          \
		irLaserPos="laserpos";          \
		isIR = 0; \
	}

#define RIFLE_LASER_VISIBLE_RED_MCC	\
	class Pointer                   \
	{                               \
		beamMaxLength=20;           \
		beamThickness=0.035;        \
		beamColor[]={1,0,0};        \
		dotColor[]={383,0,0};       \
		IRdotSize=0.05;             \
		irLaserEnd="laserdir";          \
		irLaserPos="laserpos";          \
		isIR = 0; \
	}

#define RIFLE_LASER_IR(POS,DIR)   \
	class Pointer                   \
	{                               \
		irDistance=5;               \
		irLaserEnd=Q(DIR);          \
		irLaserPos=Q(POS);          \
	}

class asdg_SlotInfo;
class asdg_FrontSideRail : asdg_SlotInfo {
	class compatibleItems;
};

class CfgWeapons {
	class ItemCore;
	class InventoryFlashLightItem_Base_F;

	#define LASER_GREEN(VAR,BASE) class VAR : BASE { \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_GREEN; \
		}; \
	}

	#define LASER_RED(VAR,BASE) class VAR : BASE { \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED; \
		}; \
	}

	// MCC
//#if __has_include
	#define VARTWO(var,var2) var##var2
	#define MCC_LASER(var,var2) class var##var2##IRL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED; \
		}; \
	}
/*  class var##var2##VISC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
	}; \*/

	//Green
	#define MCC_LASERGRN(var,var2) class var##var2##IRL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_GREEN; \
		}; \
	}

	/*class var##var2##VISC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
	}; \*/

	// Laser
	MCC_LASERGRN(MCC_AK_LA30,_);
	MCC_LASERGRN(MCC_AR_LA30,_);
	MCC_LASERGRN(MCC_AR18_LA30,_);
	MCC_LASERGRN(MCC_LA30,_);
	MCC_LASER(MCC_L3Squad_AK_Top,_);
	MCC_LASER(MCC_L3Squad_AR_Top,_);
	MCC_LASER(MCC_L3Squad_AR18_Top,_);
	MCC_LASER(MCC_L3Squad,_);
	MCC_LASER(MCC_NGAL_AK_Top,_);
	MCC_LASER(MCC_NGAL_AR_Top,_);
	MCC_LASER(MCC_NGAL_AR18_Top,_);
	MCC_LASER(MCC_NGAL,_);
	MCC_LASERGRN(MCC_OGL_AK_Top,_BLK_);
	//MCC_LASERGRN(MCC_OGL_AK_Top,_FDE_);
	MCC_LASERGRN(MCC_OGL_AR_Top,_BLK_);
	MCC_LASERGRN(MCC_OGL_AR_Top,_FDE_);
	MCC_LASERGRN(MCC_OGL_AR18_Top,_BLK_);
	MCC_LASERGRN(MCC_OGL_AR18_Top,_FDE_);
	MCC_LASERGRN(MCC_OGL,_BLK_);
	MCC_LASERGRN(MCC_OGL,_FDE_);
	MCC_LASER(MCC_PEQ15_AK_Top,_BLK_);
	//MCC_LASER(MCC_PEQ15_AK_Top,_FDE_);
	MCC_LASER(MCC_PEQ15_AR_Top,_BLK_);
	MCC_LASER(MCC_PEQ15_AR_Top,_FDE_);
	MCC_LASER(MCC_PEQ15_AR18_Top,_BLK_);
	MCC_LASER(MCC_PEQ15_AR18_Top,_FDE_);
	MCC_LASER(MCC_PEQ15,_BLK_);
	MCC_LASER(MCC_PEQ15,_FDE_);


	MCC_LASERGRN(MCC_MAWL_AK_TOP,_BLK_);
	MCC_LASERGRN(MCC_MAWL_AR_TOP,_BLK_);
	MCC_LASERGRN(MCC_MAWL_AR18_TOP,_BLK_);
	MCC_LASERGRN(MCC_MAWL,_BLK_);

#define MCC_LINHERITFDE(var,var2) class var##var2##IRL : var##_BLK_IRL { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRC : var##_BLK_IRC { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRCF : var##_BLK_IRCF { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRT : var##_BLK_IRT { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##VISL : var##_BLK_VISL { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}
	MCC_LINHERITFDE(MCC_MAWL_AK_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_MAWL_AR_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_MAWL_AR18_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_MAWL,_FDE_);

	MCC_LINHERITFDE(MCC_OGL_AK_Top,_FDE_);
	MCC_LINHERITFDE(MCC_PEQ15_AK_Top,_FDE_);

	MCC_LASER(MCC_RAIDXE_AK_TOP,_BLK_);
	MCC_LASER(MCC_RAIDXE_AR_TOP,_BLK_);
	MCC_LASER(MCC_RAIDXE_AR18_TOP,_BLK_);
	MCC_LASER(MCC_RAIDXE,_BLK_);
	MCC_LINHERITFDE(MCC_RAIDXE_AK_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_RAIDXE_AR_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_RAIDXE_AR18_TOP,_FDE_);
	MCC_LINHERITFDE(MCC_RAIDXE,_FDE_);

	// flashlights
	class MCC_M600V_BLK : ItemCore {
		class dzn_XPI {
			bundle = "MCC_M600V_BLK";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_M600V_IR_BLK : MCC_M600V_BLK {
		class dzn_XPI {
			bundle = "MCC_M600V_BLK";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};
	class MCC_M600V_FDE : ItemCore {
		class dzn_XPI {
			bundle = "MCC_M600V_FDE";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_M600V_IR_FDE : MCC_M600V_FDE {
		class dzn_XPI {
			bundle = "MCC_M600V_FDE";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};

	class MCC_M300C_BLK : ItemCore {
		class dzn_XPI {
			bundle = "MCC_M300C_BLK";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_M300C_IR_BLK : MCC_M300C_BLK {
		class dzn_XPI {
			bundle = "MCC_M300C_BLK";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};
	class MCC_M300C_FDE : ItemCore {
		class dzn_XPI {
			bundle = "MCC_M300C_FDE";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_M300C_IR_FDE : MCC_M300C_FDE {
		class dzn_XPI {
			bundle = "MCC_M300C_FDE";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};

	class MCC_WMLX_BLK : ItemCore {
		class dzn_XPI {
			bundle = "MCC_WMLX_BLK";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_WMLX_IR_BLK : MCC_WMLX_BLK {
		class dzn_XPI {
			bundle = "MCC_WMLX_BLK";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};
	class MCC_WMLX_FDE : ItemCore {
		class dzn_XPI {
			bundle = "MCC_WMLX_FDE";
			type=Q(XPI_T_VISIBLE);
			mode = Q(XPI_M_LIGHT);
		};
	};
	class MCC_WMLX_IR_FDE : MCC_WMLX_FDE {
		class dzn_XPI {
			bundle = "MCC_WMLX_FDE";
			type=Q(XPI_T_IR);
			mode = Q(XPI_M_IR_LIGHT);
		};
	};

// combos don't have a wide/spotlight for IR light only
	#define MCC_COMBO(var,var2) class var##var2##IRL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
		class ItemInfo; \
	}; \
	class var##var2##VISC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED_MCC; \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED; \
		}; \
	}; \
	class var##var2##WL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_LIGHT); \
		}; \
	};

	// GREEN
	#define MCC_COMBOGRN(var,var2) class var##var2##IRL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
		class ItemInfo; \
	}; \
	class var##var2##VISC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_GREEN_MCC; \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_GREEN; \
		}; \
	}; \
	class var##var2##WL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_LIGHT); \
		}; \
	};

	MCC_COMBO(MCC_AK_NGAL_M600V,_BLK_);
	//MCC_COMBO(MCC_AK_NGAL_M600V,_FDE_);
	MCC_COMBOGRN(MCC_AK_OGL_WMLX,_BLK_);
	//MCC_COMBOGRN(MCC_AK_OGL_WMLX,_FDE_);
	//MCC_COMBO(MCC_AK_PEQ15_M300C,_BLK_);
	//MCC_COMBO(MCC_AK_PEQ15_M300C,_FDE_);
	//MCC_COMBO(MCC_AR_LA30_M600V,_BLK_);
	//MCC_COMBO(MCC_AR_LA30_M600V,_FDE_);
	//MCC_COMBO(MCC_AR_LA30_M600V_Tail,_BLK_);
	//MCC_COMBO(MCC_AR_LA30_M600V_Tail,_FDE_);
	MCC_COMBO(MCC_AR_NGAL_M600V,_BLK_);
	MCC_COMBO(MCC_AR_NGAL_M600V,_FDE_);
	MCC_COMBO(MCC_AR_NGAL_M600V_Tail,_BLK_);
	MCC_COMBO(MCC_AR_NGAL_M600V_Tail,_FDE_);
	MCC_COMBOGRN(MCC_AR_OGL_WMLX,_BLK_);
	MCC_COMBOGRN(MCC_AR_OGL_WMLX,_FDE_);
	//MCC_COMBO(MCC_AR_PEQ15_M300C,_BLK_);
	//MCC_COMBO(MCC_AR_PEQ15_M300C,_FDE_);
	//MCC_COMBO(MCC_AR_PEQ15_M300C_Tail,_BLK_);
	//MCC_COMBO(MCC_AR_PEQ15_M300C_Tail,_FDE_);
	MCC_COMBOGRN(MCC_AR18_LA30_M600V,_BLK_);
	MCC_COMBOGRN(MCC_AR18_LA30_M600V,_FDE_);
	MCC_COMBOGRN(MCC_AR18_LA30_M600V_Tail,_BLK_);
	MCC_COMBOGRN(MCC_AR18_LA30_M600V_Tail,_FDE_);
	MCC_COMBO(MCC_AR18_NGAL_M600V,_BLK_);
	MCC_COMBO(MCC_AR18_NGAL_M600V,_FDE_);
	MCC_COMBO(MCC_AR18_NGAL_M600V_Tail,_BLK_);
	MCC_COMBO(MCC_AR18_NGAL_M600V_Tail,_FDE_);
	MCC_COMBOGRN(MCC_AR18_OGL_WMLX,_BLK_);
	MCC_COMBOGRN(MCC_AR18_OGL_WMLX,_FDE_);
	//MCC_COMBO(MCC_AR18_PEQ15_M300C,_BLK_);
	//MCC_COMBO(MCC_AR18_PEQ15_M300C,_FDE_);
	//MCC_COMBO(MCC_AR18_PEQ15_M300C_Tail,_BLK_);
	//MCC_COMBO(MCC_AR18_PEQ15_M300C_Tail,_FDE_);

	#define MCC_COMBOPEQ15(var,var2,var3,var4,var5) class var##var2##IRL : var5 { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : MCC_##var3##_NGAL_M600V_BLK_IRC { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : MCC_##var3##_NGAL_M600V_BLK_IRCF { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : MCC_##var3##_NGAL_M600V_FDE_IRT { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 150; \
				daylight = 1; \
				direction = "flashpos"; \
				flaremaxdistance = 600; \
				flaresize = 1; \
				innerangle = 10; \
				intensity = 65; \
				outerangle = 110; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				irLight=1; \
				class Attenuation { constant = 1; hardlimitend = 185; hardlimitstart = 135; linear = 1; quadratic = 0; start = 0.1;}; \
			}; \
		}; \
	}; \
	class var##var2##VISC : MCC_##var3##_NGAL_M600V_BLK_VISC { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 150; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 600; \
				flaresize = 1; \
				innerangle = 10; \
				intensity = 65; \
				outerangle = 110; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 185; hardlimitstart = 135; linear = 1; quadratic = 0; start = 0.1;}; \
			}; \
			RIFLE_LASER_VISIBLE_RED_MCC; \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED; \
		}; \
	}; \
	class var##var2##WL : var4 { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_LIGHT); \
		}; \
	}

	MCC_COMBOPEQ15(MCC_AR_PEQ15_M300C,_BLK_,AR,ItemCore,ItemCore);
	MCC_COMBOPEQ15(MCC_AR_PEQ15_M300C,_FDE_,AR,MCC_AR_PEQ15_M300C_BLK_WL,MCC_AR_PEQ15_M300C_BLK_IRL);
	MCC_COMBOPEQ15(MCC_AR_PEQ15_M300C_Tail,_BLK_,AR,ItemCore,ItemCore);
	MCC_COMBOPEQ15(MCC_AR_PEQ15_M300C_Tail,_FDE_,AR,MCC_AR_PEQ15_M300C_Tail_BLK_WL,MCC_AR_PEQ15_M300C_Tail_BLK_IRL);
	MCC_COMBOPEQ15(MCC_AR18_PEQ15_M300C,_BLK_,AR18,MCC_AR18_NGAL_M600V_Tail_BLK_WL,ItemCore);
	MCC_COMBOPEQ15(MCC_AR18_PEQ15_M300C,_FDE_,AR18,MCC_AR18_PEQ15_M300C_BLK_WL,MCC_AR18_PEQ15_M300C_BLK_IRL);
	MCC_COMBOPEQ15(MCC_AR18_PEQ15_M300C_Tail,_BLK_,AR18,MCC_AR18_NGAL_M600V_Tail_BLK_WL,ItemCore);
	MCC_COMBOPEQ15(MCC_AR18_PEQ15_M300C_Tail,_FDE_,AR18,MCC_AR18_PEQ15_M300C_Tail_BLK_WL,MCC_AR18_PEQ15_M300C_Tail_BLK_IRL);
#define VARTWON(var,var2,var3) var##var2##var3
#define MCC_COMBOPEK(var,var2,var3) class var##var2##IRL : var3 { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
		MRT_SwitchItemNextClass = Q(VARTWON(var,var2,IRCF)); \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {0,0,0}; \
				color[] = {780,10,10,1}; \
				conefadecoef = 90; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 70; \
				flaresize = 1; \
				innerangle = 30; \
				intensity = 20; \
				outerangle = 190; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				irLight=1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 75; hardlimitstart = 50; linear = 30; quadratic = 15; start = 0.75;}; \
			}; \
			RIFLE_LASER_IR(laserpos,laserdir); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
		MRT_SwitchItemPrevClass = Q(VARTWON(var,var2,IRC)); \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 90; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 450; \
				flaresize = 1.2; \
				innerangle = 25; \
				intensity = 90; \
				outerangle = 85; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				irLight=1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 475; hardlimitstart = 450; linear = 1; quadratic = 0.8; start = 5.75;}; \
			}; \
			RIFLE_LASER_IR(laserpos,laserdir); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 150; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 600; \
				flaresize = 1; \
				innerangle = 10; \
				intensity = 65; \
				outerangle = 110; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				irLight=1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 185; hardlimitstart = 135; linear = 1; quadratic = 0; start = 0.1;}; \
			}; \
			class Pointer {}; \
		}; \
	}; \
	class var##var2##VISC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 150; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 600; \
				flaresize = 1; \
				innerangle = 10; \
				intensity = 65; \
				outerangle = 110; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 185; hardlimitstart = 135; linear = 1; quadratic = 0; start = 0.1;}; \
			}; \
			RIFLE_LASER_VISIBLE_RED_MCC; \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		MRT_SwitchItemPrevClass = Q(VARTWON(var,var2,IRCF)); \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED; \
		}; \
	}; \
	class var##var2##WL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_LIGHT); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			class Flashlight { \
				ambient[] = {9,7.5,6}; \
				color[] = {1200,1500,1800}; \
				conefadecoef = 150; \
				daylight = 0; \
				direction = "flashpos"; \
				flaremaxdistance = 600; \
				flaresize = 1; \
				innerangle = 10; \
				intensity = 65; \
				outerangle = 110; \
				position = "flashdir"; \
				scale[] = {0}; \
				size = 1; \
				useflare = 1; \
				volumeShape = "a3\data_f\VolumeLightFlashlight.p3d"; \
				class Attenuation { constant = 1; hardlimitend = 185; hardlimitstart = 135; linear = 1; quadratic = 0; start = 0.1;}; \
			}; \
		}; \
	}

	MCC_COMBOPEK(MCC_AK_PEQ15_M300C,_BLK_,ItemCore);
	MCC_COMBOPEK(MCC_AK_PEQ15_M300C,_FDE_,MCC_AK_PEQ15_M300C_BLK_IRL);

	MCC_COMBO(MCC_PEQ16_AK_TOP,_);
	MCC_COMBO(MCC_PEQ16_AR_TOP,_);
	MCC_COMBO(MCC_PEQ16_AR18_TOP,_);
	MCC_COMBO(MCC_PEQ16,_);
	MCC_COMBO(MCC_PEQ16_AK_TOP,_BLK_);
	MCC_COMBO(MCC_PEQ16_AR_TOP,_BLK_);
	MCC_COMBO(MCC_PEQ16_AR18_TOP,_BLK_);
	MCC_COMBO(MCC_PEQ16,_BLK_);
	MCC_COMBOGRN(MCC_VarioRay_AK_TOP,_);
	MCC_COMBOGRN(MCC_VarioRay_AR_TOP,_);
	MCC_COMBOGRN(MCC_VarioRay_AR18_TOP,_);
	MCC_COMBOGRN(MCC_VarioRay,_);

	MCC_COMBOGRN(MCC_AK_MAWL_18650,_BLK_);
	MCC_COMBOGRN(MCC_AR_MAWL_18650,_BLK_);
	MCC_COMBOGRN(MCC_AR18_MAWL_18650,_BLK_);

#define MCC_INHERITFDE(var,var2) class var##var2##IRL : var##_BLK_IRL { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRC : var##_BLK_IRC { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRCF : var##_BLK_IRCF { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##IRT : var##_BLK_IRT { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##VISC : var##_BLK_VISC { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##VISL : var##_BLK_VISL { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}; \
	class var##var2##WL : var##_BLK_WL { \
		class dzn_XPI : dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
		}; \
	}
	MCC_INHERITFDE(MCC_AK_MAWL_18650,_FDE_);
	MCC_INHERITFDE(MCC_AR_MAWL_18650,_FDE_);
	MCC_INHERITFDE(MCC_AR18_MAWL_18650,_FDE_);

	MCC_INHERITFDE(MCC_AK_NGAL_M600V,_FDE_);
	MCC_INHERITFDE(MCC_AK_OGL_WMLX,_FDE_);

	//MCC_COMBO(MCC_AK_RAIDXE_M300C,_BLK_);
	//MCC_COMBO(MCC_AK_RAIDXE_M300C,_FDE_);
	MCC_COMBO(MCC_AR_RAIDXE_M300C,_BLK_);
	MCC_INHERITFDE(MCC_AR_RAIDXE_M300C,_FDE_);
	MCC_COMBO(MCC_AR_RAIDXE_M300C_Tail,_BLK_);
	MCC_INHERITFDE(MCC_AR_RAIDXE_M300C_Tail,_FDE_);
	MCC_COMBO(MCC_AR18_RAIDXE_M300C,_BLK_);
	MCC_INHERITFDE(MCC_AR18_RAIDXE_M300C,_FDE_);
	MCC_COMBO(MCC_AR18_RAIDXE_M300C_Tail,_BLK_);
	MCC_INHERITFDE(MCC_AR18_RAIDXE_M300C_Tail,_FDE_);

#define MCC_COMBOARLA(var,var2) class var##var2##IRL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER); \
		}; \
	}; \
	class var##var2##IRC : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM_W); \
		}; \
	}; \
	class var##var2##IRCF : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_LASER_x_IR_ILLUM); \
		}; \
	}; \
	class var##var2##IRT : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_IR); \
			mode = Q(XPI_M_IR_ILLUM); \
		}; \
	}; \
	class var##var2##VISC : MCC_AR_NGAL_M600V_BLK_VISC { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER_x_LIGTH); \
		}; \
	}; \
	class var##var2##VISL : var##var2##IRL { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_VISIBLE_LASER); \
		}; \
		class ItemInfo : InventoryFlashLightItem_Base_F { \
			RIFLE_LASER_VISIBLE_RED_MCC; \
		}; \
	}; \
	class var##var2##WL : ItemCore { \
		class dzn_XPI { \
			bundle = Q(VARTWO(var,var2)); \
			type=Q(XPI_T_VISIBLE); \
			mode = Q(XPI_M_LIGHT); \
		}; \
	}

	MCC_COMBOARLA(MCC_AR_LA30_M600V,_BLK_);
	MCC_COMBOARLA(MCC_AR_LA30_M600V,_FDE_);
	MCC_COMBOARLA(MCC_AR_LA30_M600V_Tail,_BLK_);
	MCC_COMBOARLA(MCC_AR_LA30_M600V_Tail,_FDE_);


	// fix compatible items
	class Rifle_Base_F;

	class MCC_Carbine_AK_545_Base;
	class MCC_Carbine_AK_762_Base;

	class MCC_RD501 : MCC_Carbine_AK_545_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};
	class MCC_RD504 : MCC_Carbine_AK_545_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};

	class MCC_RD601 : MCC_Carbine_AK_545_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};
	class MCC_RD604 : MCC_Carbine_AK_545_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};

	class MCC_RD701 : MCC_Carbine_AK_762_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};
	class MCC_RD704 : MCC_Carbine_AK_762_Base {
		class WeaponSlotsInfo {
			class PointerSlot : asdg_FrontSideRail {
				class compatibleItems : compatibleItems {
					MCC_AK_PEQ15_M300C_BLK_IRCF = 1;
					MCC_AK_PEQ15_M300C_FDE_IRCF = 1;
				};
			};
		};
	};
};
