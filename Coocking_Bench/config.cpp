class CfgPatches
{
	class TheHive_zmWorkbench_Extension_CB_Script
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = 
		{
			"DZ_Data",
			"DZ_Scripts",
			"DZ_Gear_Consumables",
			"DZ_Gear_Cooking",
			"DZ_Weapons_Melee_Blade",
			"DZ_Weapons_Muzzles",
			"DZ_Gear_Camping",
			"DZ_Gear_Tools",
			"DZ_Gear_Food",
			"DZ_Gear_Drinks",
			"WorkbenchMod",
			"zm_Workbench",
			"zm_DrillPress",
			"zm_Grinder",
			"zm_Sewing",
			"zm_Soldering",
			"zm_Vice",
			"zm_Welding",
			"TheHive_zmWorkbench_Integration_Scripts",
			//"TH_CS_zmTerje_Integration_Scripts",
			"TheHive_Craft_Ingredients_Scripts"
		};
	};
};

class CfgMods
{
	class TheHive_zmWorkbench_Extension_CB
	{
		dir = "TheHive_zmWorkbench_Extension/Coocking_Bench";
		picture = "";
		action = "";
		hideName = 1;
		hidePicture = 1;
		name = "The Hive - CraftingSystem - Cooking";
		credits = "Hyerakon";
		author = "Hyerakon - Luigi Francesco Ricatti";
		authorID = "0";
		version = "0.1";
		extra = 0;
		type = "mod";
		//inputs = "TheHive_CraftingSystem\Tecnicbench\data\inputs.xml";
		//defines[] = {"TECNICBENCH_DEBUG"};
		dependencies[] = {"Game","World","Mission"};
		class defs
		{
			class imageSets
			{
				files[] = 
				{
					"TheHive_zmWorkbench_Extension/Coocking_Bench/gui/imagesets/iconset/TH_CS_CB_Iconset.imageset",
					"TheHive_zmWorkbench_Extension/Coocking_Bench/gui/imagesets/iconset/TH_CS_CB_Iconset2.imageset"
				};
			};
			class gameScriptModule
			{
				value = "";
				files[] = {"TheHive_zmWorkbench_Extension/Coocking_Bench/Scripts/3_Game"};
			};
			class worldScriptModule
			{
				value = "";
				files[] = {"TheHive_zmWorkbench_Extension/Coocking_Bench/Scripts/4_World"};
			};
			class missionScriptModule
			{
				value = "";
				files[] = {"TheHive_zmWorkbench_Extension/Coocking_Bench/Scripts/5_Mission"};
			};
		};
	};
};

class CfgVehicles
{
	class Container_Base;
	class Inventory_Base;

	class WoodenCrate: Container_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_WoodenCase"
		};
	};

	// POWER ITEMS
	class LargeGasCanister: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Gas_1",
			"TH_CB_Gas_2",
			"TH_CB_Gas_3",
			"TH_CB_Gas_4"
		};
	};
	class MediumGasCanister: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Gas_1",
			"TH_CB_Gas_2",
			"TH_CB_Gas_3",
			"TH_CB_Gas_4"
		};
	};
	class SmallGasCanister: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Gas_1",
			"TH_CB_Gas_2",
			"TH_CB_Gas_3",
			"TH_CB_Gas_4"
		};
	};
	// FOODSUPPLY ITEMS
	class TH_CS_Supply_BASE;
	class TH_CS_Supply_Food: TH_CS_Supply_BASE
	{
		inventorySlot[] += 
		{
			"TH_CB_FoodSupply_1",
			"TH_CB_FoodSupply_2",
			"TH_CB_FoodSupply_3",
			"TH_CB_FoodSupply_4"
		};
	};

	// COOKING EQUIPMENTS ITEMS
	// INGREDIENTS ITEMS
	class Edible_Base;

	// CONTENITORI BEVANDE / BOTTIGLIE
	class Bottle_Base: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_BottleEquipment_7",
    		"TH_CB_BottleEquipment_8"
		};
	};
	class SodaCan_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_BottleEquipment_7",
    		"TH_CB_BottleEquipment_8"
		};
	};

	// COLTELLI
	class BoneKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class KitchenKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class SteakKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class StoneKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class CombatKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class HuntingKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class Machete: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class Sword: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class AK_Bayonet: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class M9A1_Bayonet: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class Mosin_Bayonet: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class SKS_Bayonet: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class KukriKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class FangeKnife: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};
	class Cleaver: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_KnifeEquipment_1",
			"TH_CB_KnifeEquipment_2",
			"TH_CB_KnifeEquipment_3",
			"TH_CB_KnifeEquipment_4"
		};
	};

	// NB: niente += qui: Bottle_Base e' ridefinito sopra con i suoi inventorySlot,
	// e += partirebbe da quelli perdendo gli slot vanilla (CookingEquipment = fornelli).
	class Pot: Bottle_Base
	{
		inventorySlot[] = 
		{
			"CookingEquipment",
			"DirectCookingA",
			"DirectCookingB",
			"DirectCookingC",
			"TH_CB_CookEquipment_5",
			"TH_CB_CookEquipment_6"
		};
	};
	class FryingPan: Inventory_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_CookEquipment_5",
			"TH_CB_CookEquipment_6"
		};
	};
	// NB: niente += qui: Bottle_Base e' ridefinito sopra con i suoi inventorySlot,
	// e += partirebbe da quelli perdendo gli slot vanilla (CookingEquipment = fornelli).
	class Cauldron: Bottle_Base
	{
		inventorySlot[] = 
		{
			"CookingEquipment",
			"DirectCookingA",
			"DirectCookingB",
			"DirectCookingC",
			"TH_CB_CookEquipment_5",
			"TH_CB_CookEquipment_6"
		};
	};
	
	// LATTINE STANDARD / MEDIE - CHIUSE E APERTE / CONFEZIONI SECCHE / SCATOLE / BUSTE
	class BakedBeansCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class BakedBeansCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class PeachesCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class PeachesCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class TacticalBaconCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class TacticalBaconCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class SpaghettiCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class SpaghettiCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class FoodCan_250g_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class FoodCan_250g_Opened_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class UnknownFoodCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class UnknownFoodCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class SardinesCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class SardinesCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class TunaCan: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class TunaCan_Opened: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class FoodCan_100g_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class FoodCan_100g_Opened_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class BoxCerealCrunchin: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class PowderedMilk: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Rice: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Marmalade: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Honey: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Zagorky_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Snack_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	class Candycane_Colorbase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Can_1",
			"TH_CB_Ingredient_Can_2",
			"TH_CB_Ingredient_Can_3",
			"TH_CB_Ingredient_Can_4",
			"TH_CB_Ingredient_Can_5",
			"TH_CB_Ingredient_Can_6",
			"TH_CB_Ingredient_Can_7",
			"TH_CB_Ingredient_Can_8"
		};
	};
	
	// STEAK / FETTE DI CARNE
	class HumanSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class GoatSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class MouflonSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class BoarSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class PigSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class DeerSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class ReindeerSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class WolfSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class BearSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class CowSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class SheepSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class FoxSteakMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class ChickenBreastMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class RabbitLegMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class CarpFilletMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class MackerelFilletMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class WalleyePollockFilletMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class SteelheadTroutFilletMeat: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class RedCaviar: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class Bitterlings: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class Shrimp: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class Lard: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class Worm: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class SmallGuts: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	class Guts: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Meat_1",
			"TH_CB_Ingredient_Meat_2",
			"TH_CB_Ingredient_Meat_3",
			"TH_CB_Ingredient_Meat_4",
			"TH_CB_Ingredient_Meat_5",
			"TH_CB_Ingredient_Meat_6",
			"TH_CB_Ingredient_Meat_7",
			"TH_CB_Ingredient_Meat_8"
		};
	};
	
	// FRUTTA / VERDURA COMPATTA
	class Apple: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Plum: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Pear: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Orange: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Tomato: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class GreenBellPepper: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Potato: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Kiwi: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Banana: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Zucchini: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class Pumpkin: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class SlicedPumpkin: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class SambucusBerry: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class CaninaBerry: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	
	class MushroomBase;
	class AgaricusMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	};
	class AmanitaMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class MacrolepiotaMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class PsilocybeMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class AuriculariaMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class BoletusMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class PleurotusMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	class CraterellusMushroom: MushroomBase
	{
		inventorySlot[] += 
		{
			"TH_CB_Ingredient_Vegetables_1",
			"TH_CB_Ingredient_Vegetables_2",
			"TH_CB_Ingredient_Vegetables_3",
			"TH_CB_Ingredient_Vegetables_4",
			"TH_CB_Ingredient_Vegetables_5",
			"TH_CB_Ingredient_Vegetables_6",
			"TH_CB_Ingredient_Vegetables_7",
			"TH_CB_Ingredient_Vegetables_8"
		};
	}
	
	
	// POLLI MORTI
	class DeadChicken_ColorBase: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Chicken_1",
			"TH_CB_Chicken_2",
			"TH_CB_Chicken_3"
		};
	};
	// CONIGLI MORTI
	class DeadRabbit: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Rabbit_1",
			"TH_CB_Rabbit_2"
		};
	};
	// VOLPI MORTE
	class DeadFox: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fox_1"
		};
	};
	// PESCI MORTI
	class Carp: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fish_1",
			"TH_CB_Fish_2"
		};
	};
	class Sardines: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fish_1",
			"TH_CB_Fish_2"
		};
	};
	class Mackerel: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fish_1",
			"TH_CB_Fish_2"
		};
	};
	class WalleyePollock: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fish_1",
			"TH_CB_Fish_2"
		};
	};
	class SteelheadTrout: Edible_Base
	{
		inventorySlot[] += 
		{
			"TH_CB_Fish_1",
			"TH_CB_Fish_2"
		};
	};

};

class CfgSlots
{
	// WOODEN CASE
	class Slot_TH_CB_WoodenCase
	{
		name = "TH_CB_WoodenCase";
		displayName = "$STR_Slot_TH_CB_WoodenCase";
		ghostIcon = "set:dayz_inventory image:woodcrate";
	};

	// POWER SLOTS
	class Slot_TH_CB_Gas_1
	{
		name = "TH_CB_Gas_1";
		displayName = "$STR_Slot_TH_CB_Gas";
		ghostIcon = "set:dayz_inventory image:gascanister";
	};
	class Slot_TH_CB_Gas_2
	{
		name = "TH_CB_Gas_2";
		displayName = "$STR_Slot_TH_CB_Gas";
		ghostIcon = "set:dayz_inventory image:gascanister";
	};
	class Slot_TH_CB_Gas_3
	{
		name = "TH_CB_Gas_3";
		displayName = "$STR_Slot_TH_CB_Gas";
		ghostIcon = "set:dayz_inventory image:gascanister";
	};
	class Slot_TH_CB_Gas_4
	{
		name = "TH_CB_Gas_4";
		displayName = "$STR_Slot_TH_CB_Gas";
		ghostIcon = "set:dayz_inventory image:gascanister";
	};

	// FOODSUPPLY SLOTS
	class Slot_TH_CB_FoodSupply_1
	{
		name = "TH_CB_FoodSupply_1";
		displayName = "$STR_Slot_TH_CB_FoodSupply";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_FoodSupplies";
	};
	class Slot_TH_CB_FoodSupply_2
	{
		name = "TH_CB_FoodSupply_2";
		displayName = "$STR_Slot_TH_CB_FoodSupply";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_FoodSupplies";
	};
	class Slot_TH_CB_FoodSupply_3
	{
		name = "TH_CB_FoodSupply_3";
		displayName = "$STR_Slot_TH_CB_FoodSupply";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_FoodSupplies";
	};
	class Slot_TH_CB_FoodSupply_4
	{
		name = "TH_CB_FoodSupply_4";
		displayName = "$STR_Slot_TH_CB_FoodSupply";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_FoodSupplies";
	};

	// COOKING EQUIPMENT SLOTS
	class Slot_TH_CB_KnifeEquipment_1
	{
		name = "TH_CB_KnifeEquipment_1";
		displayName = "$STR_Slot_TH_CB_KnifeEquipment_Knives";
		ghostIcon = "set:dayz_inventory image:knife";
	};
	class Slot_TH_CB_KnifeEquipment_2
	{
		name = "TH_CB_KnifeEquipment_2";
		displayName = "$STR_Slot_TH_CB_KnifeEquipment_Knives";
		ghostIcon = "set:dayz_inventory image:knife";
	};
	class Slot_TH_CB_KnifeEquipment_3
	{
		name = "TH_CB_KnifeEquipment_3";
		displayName = "$STR_Slot_TH_CB_KnifeEquipment_Knives";
		ghostIcon = "set:dayz_inventory image:knife";
	};
	class Slot_TH_CB_KnifeEquipment_4
	{
		name = "TH_CB_KnifeEquipment_4";
		displayName = "$STR_Slot_TH_CB_KnifeEquipment_Knives";
		ghostIcon = "set:dayz_inventory image:knife";
	};
	// COOKING EQUIPMENT SLOTS - FRYING PAN / POT / CAULDRON
	class Slot_TH_CB_CookEquipment_5
	{
		name = "TH_CB_CookEquipment_5";
		displayName = "$STR_Slot_TH_CB_CookEquipment_Pots";
		ghostIcon = "set:dayz_inventory image:cookingequipment";
	};
	class Slot_TH_CB_CookEquipment_6
	{
		name = "TH_CB_CookEquipment_6";
		displayName = "$STR_Slot_TH_CB_CookEquipment_Pots";
		ghostIcon = "set:dayz_inventory image:cookingequipment";
	};
	
	//COOKING EQUIPMENT SLOTS - BOTTLES
	class Slot_TH_CB_BottleEquipment_7
	{
		name = "TH_CB_BottleEquipment_7";
		displayName = "$STR_Slot_TH_CB_BottleEquipment_Bottles";
		ghostIcon = "set:th_cb_icons image:ing_bottle";
	};
	class Slot_TH_CB_BottleEquipment_8
	{
		name = "TH_CB_BottleEquipment_8";
		displayName = "$STR_Slot_TH_CB_BottleEquipment_Bottles";
		ghostIcon = "set:th_cb_icons image:ing_bottle";
	};

	// MODULE SLOTS
	class Slot_scale
	{
		name = "scale";
		displayName = "$STR_Slot_TH_CB_Scale";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_Scale";
	};
	class Slot_still
	{
		name = "still";
		displayName = "$STR_Slot_TH_CB_Still";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_Still";
	};
	class Slot_stove
	{
		name = "stove";
		displayName = "$STR_Slot_TH_CB_Stove";
		ghostIcon = "set:th_cb_icons2 image:TH_CB_Icon_Stove";
	};

	// INGREDIENT SLOTS - MATRIX 8x3
	// ROW 1: Can 1-8
	class Slot_TH_CB_Ingredient_Can_1
	{
		name = "TH_CB_Ingredient_Can_1";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_2
	{
		name = "TH_CB_Ingredient_Can_2";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_3
	{
		name = "TH_CB_Ingredient_Can_3";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_4
	{
		name = "TH_CB_Ingredient_Can_4";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_5
	{
		name = "TH_CB_Ingredient_Can_5";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_6
	{
		name = "TH_CB_Ingredient_Can_6";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_7
	{
		name = "TH_CB_Ingredient_Can_7";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};
	class Slot_TH_CB_Ingredient_Can_8
	{
		name = "TH_CB_Ingredient_Can_8";
		displayName = "$STR_Slot_TH_CB_Ingredient_Can";
		ghostIcon = "set:th_cb_icons image:ing_can";
	};

	// ROW 2: Steak / Lard / Fillet / Seafood / Guts	
	class Slot_TH_CB_Ingredient_Meat_1
	{
		name = "TH_CB_Ingredient_Meat_1";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_2
	{
		name = "TH_CB_Ingredient_Meat_2";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_3
	{
		name = "TH_CB_Ingredient_Meat_3";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_4
	{
		name = "TH_CB_Ingredient_Meat_4";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_5
	{
		name = "TH_CB_Ingredient_Meat_5";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_6
	{
		name = "TH_CB_Ingredient_Meat_6";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_7
	{
		name = "TH_CB_Ingredient_Meat_7";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};
	class Slot_TH_CB_Ingredient_Meat_8
	{
		name = "TH_CB_Ingredient_Meat_8";
		displayName = "$STR_Slot_TH_CB_Ingredient_Meat";
		ghostIcon = "set:th_cb_icons image:ing_steak";
	};

	// ROW 3: Fruit and Vegetables 1-8
	class Slot_TH_CB_Ingredient_Vegetables_1
	{
		name = "TH_CB_Ingredient_Vegetables_1";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_2
	{
		name = "TH_CB_Ingredient_Vegetables_2";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_3
	{
		name = "TH_CB_Ingredient_Vegetables_3";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_4
	{
		name = "TH_CB_Ingredient_Vegetables_4";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_5
	{
		name = "TH_CB_Ingredient_Vegetables_5";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_6
	{
		name = "TH_CB_Ingredient_Vegetables_6";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_7
	{
		name = "TH_CB_Ingredient_Vegetables_7";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};
	class Slot_TH_CB_Ingredient_Vegetables_8
	{
		name = "TH_CB_Ingredient_Vegetables_8";
		displayName = "$STR_Slot_TH_CB_Ingredient_Vegetables";
		ghostIcon = "set:th_cb_icons image:ing_produce";
	};	
	
	// DEAD ANIMAL SLOTS
	class Slot_TH_CB_Chicken_1
	{
		name = "TH_CB_Chicken_1";
		displayName = "$STR_Slot_TH_CB_Chicken";
		ghostIcon = "set:th_cb_icons image:dead_chicken";
	};
	class Slot_TH_CB_Chicken_2
	{
		name = "TH_CB_Chicken_2";
		displayName = "$STR_Slot_TH_CB_Chicken";
		ghostIcon = "set:th_cb_icons image:dead_chicken";
	};
	class Slot_TH_CB_Chicken_3
	{
		name = "TH_CB_Chicken_3";
		displayName = "$STR_Slot_TH_CB_Chicken";
		ghostIcon = "set:th_cb_icons image:dead_chicken";
	};
	class Slot_TH_CB_Rabbit_1
	{
		name = "TH_CB_Rabbit_1";
		displayName = "$STR_Slot_TH_CB_Rabbit";
		ghostIcon = "set:th_cb_icons image:dead_rabbit";
	};
	class Slot_TH_CB_Rabbit_2
	{
		name = "TH_CB_Rabbit_2";
		displayName = "$STR_Slot_TH_CB_Rabbit";
		ghostIcon = "set:th_cb_icons image:dead_rabbit";
	};
	class Slot_TH_CB_Fox_1
	{
		name = "TH_CB_Fox_1";
		displayName = "$STR_Slot_TH_CB_Fox";
		ghostIcon = "set:th_cb_icons image:dead_fox";
	};
	class Slot_TH_CB_Fish_1
	{
		name = "TH_CB_Fish_1";
		displayName = "$STR_Slot_TH_CB_Fish";
		ghostIcon = "set:th_cb_icons image:ing_fish";
	};
	class Slot_TH_CB_Fish_2
	{
		name = "TH_CB_Fish_2";
		displayName = "$STR_Slot_TH_CB_Fish";
		ghostIcon = "set:th_cb_icons image:ing_fish";
	};

};

class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxyTH_CB_WoodenCase_Proxy: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_WoodenCase";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_WoodenCase_Proxy.p3d";
	};

	// COOKING POT PROXY VANILLA
	class ProxyTH_CB_CookingPot_Proxy: ProxyAttachment
	{
		scope=2;
		model="\dz\gear\cooking\CookingPot.p3d";
		inventorySlot[]=
		{
			"CookingEquipment"
		};
		class AnimationSources
		{
			class handleRotate
			{
				source="user";
				animPeriod=0.0099999998;
				initPhase=1;
			};
		};
	};

	// MODULE PROXY
	class ProxyTH_CB_Scale_Proxy: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "scale";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Scale_Proxy.p3d";
	};
	class ProxyTH_CB_Still_Proxy: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "still";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Still_Proxy.p3d";
	};
	class ProxyTH_CB_Stove_Proxy: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "stove";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Stove_Proxy.p3d";
	};

	// POWER PROXY
	// POWER PROXY LARGE
	class ProxyTH_CB_GasCannisterLarge_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterLarge_Proxy_1.p3d";
	};
	class ProxyTH_CB_GasCannisterLarge_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterLarge_Proxy_2.p3d";
	};
	class ProxyTH_CB_GasCannisterLarge_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterLarge_Proxy_3.p3d";
	};
	class ProxyTH_CB_GasCannisterLarge_Proxy_4: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_4";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterLarge_Proxy_4.p3d";
	};
	// POWER PROXY MEDIUM
	class ProxyTH_CB_GasCannisterMedium_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterMedium_Proxy_1.p3d";
	};
	class ProxyTH_CB_GasCannisterMedium_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterMedium_Proxy_2.p3d";
	};
	class ProxyTH_CB_GasCannisterMedium_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterMedium_Proxy_3.p3d";
	};
	class ProxyTH_CB_GasCannisterMedium_Proxy_4: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_4";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterMedium_Proxy_4.p3d";
	};
	// POWER PROXY SMALL
	class ProxyTH_CB_GasCannisterSmall_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterSmall_Proxy_1.p3d";
	};
	class ProxyTH_CB_GasCannisterSmall_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterSmall_Proxy_2.p3d";
	};
	class ProxyTH_CB_GasCannisterSmall_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterSmall_Proxy_3.p3d";
	};
	class ProxyTH_CB_GasCannisterSmall_Proxy_4: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Gas_4";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_GasCannisterSmall_Proxy_4.p3d";
	};

	// TH_CS_FOOD_SUPPLY PROXY
	class ProxyTH_CB_FoodSupply_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_FoodSupply_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_FoodSupply_Proxy_1.p3d";
	};
	class ProxyTH_CB_FoodSupply_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_FoodSupply_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_FoodSupply_Proxy_2.p3d";
	};
	class ProxyTH_CB_FoodSupply_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_FoodSupply_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_FoodSupply_Proxy_3.p3d";
	};
	class ProxyTH_CB_FoodSupply_Proxy_4: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_FoodSupply_4";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_FoodSupply_Proxy_4.p3d";
	};

	// TH_CB_COOK_EQUIPMENT PROXY
	// Proxies without p3d and not referenced by TH_CS_CB_Cookingbench.p3d: disabled (checklist 29). Re-enable when the models exist.
//	class ProxyTH_CB_KnifeEquipment_Proxy_1: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_KnifeEquipment_1";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_KnifeEquipment_Proxy_1.p3d";
//	};
//	class ProxyTH_CB_KnifeEquipment_Proxy_2: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_KnifeEquipment_2";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_KnifeEquipment_Proxy_2.p3d";
//	};
//	class ProxyTH_CB_KnifeEquipment_Proxy_3: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_KnifeEquipment_3";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_KnifeEquipment_Proxy_3.p3d";
//	};
//	class ProxyTH_CB_KnifeEquipment_Proxy_4: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_KnifeEquipment_4";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_KnifeEquipment_Proxy_4.p3d";
//	};
	class ProxyTH_CB_CookEquipment_Proxy_5: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_CookEquipment_5";
		model="\dz\gear\cooking\CookingPot.p3d";
		class AnimationSources
		{
			class handleRotate
			{
				source="user";
				animPeriod=0.0099999998;
				initPhase=1;
			};
		};
	};
	class ProxyTH_CB_CookEquipment_Proxy_6: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_CookEquipment_6";
		model="\dz\gear\cooking\CookingPot.p3d";
		class AnimationSources
		{
			class handleRotate
			{
				source="user";
				animPeriod=0.0099999998;
				initPhase=1;
			};
		};
	};

//	class ProxyTH_CB_BottleEquipment_Proxy_7: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_BottleEquipment_7";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_BottleEquipment_Proxy_7.p3d";
//	};
//	class ProxyTH_CB_BottleEquipment_Proxy_8: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_BottleEquipment_8";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_BottleEquipment_Proxy_8.p3d";
//	};

	// TH_CB_INGREDIENT PROXY - MATRIX 8x3
	// Physical P3D numbering is preserved; only inventorySlot changes.
	class ProxyTH_CB_Can_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_1.p3d";
	};
	class ProxyTH_CB_Can_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_2.p3d";
	};
	class ProxyTH_CB_Can_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_3.p3d";
	};
	class ProxyTH_CB_Can_Proxy_4: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_4";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_4.p3d";
	};
	class ProxyTH_CB_Can_Proxy_5: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_5";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_5.p3d";
	};
	class ProxyTH_CB_Can_Proxy_6: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_6";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_6.p3d";
	};
	class ProxyTH_CB_Can_Proxy_7: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_7";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_7.p3d";
	};
	class ProxyTH_CB_Can_Proxy_8: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Ingredient_Can_8";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Can_Proxy_8.p3d";
	};

// TO BE ADDED WHEN P3D MODELS ARE READY
	
//	class ProxyTH_CB_Meat_Proxy_9: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_1";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_9.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_10: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_2";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_10.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_11: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_3";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_11.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_12: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_4";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_12.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_13: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_5";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_13.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_14: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_6";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_14.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_15: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_7";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_15.p3d";
//	};
//	class ProxyTH_CB_Meat_Proxy_16: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Meat_8";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Meat_Proxy_16.p3d";
//	};
	
//	class ProxyTH_CB_Vegetable_Proxy_17: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_1";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_17.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_18: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_2";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_18.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_19: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_3";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_19.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_20: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_4";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_20.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_21: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_5";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_21.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_22: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_6";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_22.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_23: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_7";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_23.p3d";
//	};
//	class ProxyTH_CB_Vegetable_Proxy_24: ProxyAttachment
//	{
//		scope = 2;
//		inventorySlot = "TH_CB_Ingredient_Vegetables_8";
//		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Vegetable_Proxy_24.p3d";
//	};
	
	// TH_CB_CHICKEN PROXY
	class ProxyTH_CB_ChickenF_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenF_Proxy_1.p3d";
	};
	class ProxyTH_CB_ChickenF_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenF_Proxy_2.p3d";
	};
	class ProxyTH_CB_ChickenF_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenF_Proxy_3.p3d";
	};
	class ProxyTH_CB_ChickenM_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenM_Proxy_1.p3d";
	};
	class ProxyTH_CB_ChickenM_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenM_Proxy_2.p3d";
	};
	class ProxyTH_CB_ChickenM_Proxy_3: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Chicken_3";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_ChickenM_Proxy_3.p3d";
	};
	// TH_CB_RABBIT PROXY
	class ProxyTH_CB_Rabbit_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Rabbit_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Rabbit_Proxy_1.p3d";
	};
	class ProxyTH_CB_Rabbit_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Rabbit_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Rabbit_Proxy_2.p3d";
	};
	// TH_CB_FOX PROXY
	class ProxyTH_CB_Fox_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Fox_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Fox_Proxy_1.p3d";
	};
	// TH_CB_FISH PROXY
	class ProxyTH_CB_Fish_Proxy_1: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Fish_1";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Fish_Proxy_1.p3d";
	};
	class ProxyTH_CB_Fish_Proxy_2: ProxyAttachment
	{
		scope = 2;
		inventorySlot = "TH_CB_Fish_2";
		model = "\TheHive_zmWorkbench_Extension\Coocking_Bench\proxies\TH_CB_Fish_Proxy_2.p3d";
	};


};
