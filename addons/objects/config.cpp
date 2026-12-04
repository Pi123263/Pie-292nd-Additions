class CfgPatches
{
	class Pie292ndAdds_Objects
	{
		name="Pie 292nd Additions Objects";
		author="Pi123263";
		url="";
		requiredVersion=2;
		requiredAddons[]=
		{
			"A3_Functions_F",
			"A3_Data_F_Oldman_Loadorder"
		};
		units[]={};
		weapons[]={};
	};
};

class CfgEditorSubcategories
{
	class Pie292ndAdds_EdSubCat_Supplies
	{
		displayName = "Supplies";
	};
	class Pie292ndAdds_EdSubCat_MedicalSupplies
	{
		displayName = "Medical Supplies";
	};
	class Pie292ndAdds_EdSubCat_Billboards 
	{
		displayName = "Billboards";
	};
	class Pie292ndAdds_EdSubCat_Flags 
	{
		displayName = "Flags";
	};
	
	class Pie292ndAdds_EdSubCat_JaegerFlags 
	{
		displayName = "Jaeger's Flags";
	};
	
	class Pie292ndAdds_EdSubCat_Banners
	{
		displayName = "Banners";
	};
	class Pie292ndAdds_EdSubCat_Markers
	{
		displayName = "Jaeger's Markers";
	};

	class Pie292ndAdds_EdSubCat_AB_Flags
	{
		displayName = "Altis Burns Flags";
	};
	class Pie292ndAdds_EdSubCat_AB_Markers
	{
		displayName = "Altis Burns Markers";
	};
};

class CfgVehicles
{
	
	/*class Land_Billboard_F;
	class Pie_Billboard_SmokeRoles : Land_Billboard_F
	{
		author="Pi123263";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_Billboards";
        scope=2;
        scopeCurator=2;
        displayName="Smoke Usage";
		//hiddenSelectionsTextures[]=
        //{
        //    '#(rgb,512,512,3)text(0,0,"PuristaBold",0.07,"#FFFFFF","#000000","test")'
        //};
		//class EventHandlers
		//{
		//	init = "(_this select 0) setObjectTexture [0, '#(rgb,512,512,3)text(0,0,\"PuristaBold\",0.07,\"#FFFFFF\",\"#000000\",\"Smokes\nGreen Marking LZs\n\nRed Marking CAS Targets\n\nPurple Mass Casualty Locations\n\nYellow General Concealment - Location Marking\n\nBlue General Concealment - Location Marking\")'];";
		//};
	};*/
	
	
	class FlagCarrier;
	class FlagCarrier_Asym;
	class Pie292ndAdds_292ndFlag: FlagCarrier_Asym
    {
        author="Pi123263";
        class SimpleObject
        {
            eden=1;
            animate[]=
            {
                
                {
                    "flag",
                    0
                }
            };
            hide[]={};
            verticalOffset=3.977;
            verticalOffsetWorld=0;
            init="''";
        };
        editorPreview="";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_Flags";
        scope=2;
        scopeCurator=2;
        displayName="Flag(292nd)";
        hiddenSelectionsTextures[]=
        {
            "\A3\Structures_F\Mil\Flags\Data\Mast_mil_CO.paa"
        };
        hiddenSelectionsMaterials[]=
        {
            "\A3\Structures_F\Mil\Flags\Data\Mast_mil.rvmat"
        };
        class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\292ndflag.paa'";
        };
    };
	class Pie292ndAdds_292ndFlag_Kestrel: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Kestrel)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Kestrel.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Razor: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Razor)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Razor.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Paladin: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Paladin)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Paladin.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Bandit: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Bandit)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Bandit.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Quickdraw: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Quickdraw)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\lion\quickdraw\LION_QUICKDRAW_1.paa'";
        };
	};
	
	
	class Pie292ndAdds_292ndFlag_Lion: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Lion)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\lion\LION_LEAD_L.paa'";
        };
	};
	
	//Delta Flags
	class Pie292ndAdds_292ndFlag_Delta: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Delta)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_L.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Viper: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Viper)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\delta\viper\flag_Viper.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Lancer: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Lancer)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Hussar: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Hussar)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Dragoon: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Dragoon)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_1.paa'";
        };
	};

	//Echo Flags
	class Pie292ndAdds_292ndFlag_Echo: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Echo)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_L.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Python: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Python)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\echo\python\flag_Python.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Phalanx: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Phalanx)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Knight: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Knight)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Legion: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Legion)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_1.paa'";
        };
	};
	
	//Foxtrot Flags
	class Pie292ndAdds_292ndFlag_Foxtrot: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Foxtrot)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_L.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Cobra: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Cobra)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\cobra\flag_Cobra.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Longbow: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Longbow)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Saracen: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Saracen)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Crusader: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Crusader)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_1.paa'";
        };
	};
	class Pie292ndAdds_292ndFlag_Overflow: Pie292ndAdds_292ndFlag 
	{
		displayName="Flag(Overflow)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\lion\overflow\LION_OVERFLOW_1.paa'";
        };
	};
	
	
	
	class Banner_01_F;
	class Pie292ndAdds_292ndBanner : Banner_01_F
	{
		author="Pi123263";
		editorPreview="";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_Banners";
        scope=2;
        scopeCurator=2;
        displayName="Banner(292nd)";
		
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\292ndflag.paa']";
        };	
	};
	
	class Pie292ndAdds_292ndBanner_Kestrel : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Kestrel)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\specialties\flag_Kestrel.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Razor : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Razor)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\specialties\flag_Razor.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Paladin : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Paladin)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\specialties\flag_Paladin.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Bandit : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Bandit)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\specialties\flag_Bandit.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Quickdraw : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Quickdraw)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\lion\quickdraw\LION_QUICKDRAW_1.paa']";
        };	
	};
	
	
	class Pie292ndAdds_292ndBanner_Lion : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Lion)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\lion\LION_LEAD_L.paa']";
        };	
	};
	

	//Delta Banners
	class Pie292ndAdds_292ndBanner_Delta : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Delta)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_L.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Viper : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Viper)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\delta\viper\DELTA_VIPER_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Lancer : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Lancer)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Hussar : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Hussar)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Dragoon : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Dragoon)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_1.paa']";
        };	
	};


	//Echo Banners
	class Pie292ndAdds_292ndBanner_Echo : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Echo)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_L.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Python : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Python)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\echo\python\ECHO_PYTHON_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Phalanx : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Phalanx)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Knight : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Knight)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Legion : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Legion)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_1.paa']";
        };	
	};
	
	//Foxtrot Banners
	class Pie292ndAdds_292ndBanner_Foxtrot : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Foxtrot)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_L.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Cobra : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Cobra)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\foxtrot\cobra\FOXTROT_COBRA_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Longbow : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Longbow)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Saracen : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Saracen)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_1.paa']";
        };	
	};
	class Pie292ndAdds_292ndBanner_Crusader : Pie292ndAdds_292ndBanner
	{
        displayName="Banner(Crusader)";
		scope=2;
        scopeCurator=2;
		class EventHandlers
        {
            init="(_this select 0) setObjectTextureGlobal [0,'292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_1.paa']";
        };	
	};
	
	
	
	/*
	//jaeger flags
	class Pie292ndAdds_JaegerFlag_CSR: Pie292ndAdds_292ndFlag 
	{
		displayName="Jaeger Flag(CSR)";
		editorSubcategory = "Pie292ndAdds_EdSubCat_JaegerFlags";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_CSR.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_GDPR: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(GDPR)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_GDPR.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_HPR: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(HPR)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_HPR.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_PPR: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(PPR)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_PPR.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_PRB: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(PRB)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_PRB.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_SRR: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(SRR)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_SRR.paa'";
        };
	};
	
	class Pie292ndAdds_JaegerFlag_WarsawPact: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="Jaeger Flag(Warsaw Pact)";
		class EventHandlers
        {
            init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_jaeger_warsawPact.paa'";
        };
	};

	//altis burnssssssssssssssssssss
	class Pie292ndAdds_JaegerFlag_AltisBurns_3rdRifles: Pie292ndAdds_JaegerFlag_CSR 
	{
		displayName="3rd Rifles (Altis Burns)";
		editorSubcategory = "Pie292ndAdds_EdSubCat_AB_Flags";
		class EventHandlers
		{
			init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_AB_3rdRifles.paa'";
		};
	};
	
	class Pie292ndAdds_JaegerFlag_AltisBurns_Totalists: Pie292ndAdds_JaegerFlag_AltisBurns_3rdRifles 
	{
		displayName="Totalists (Altis Burns)";
		class EventHandlers
		{
			init="(_this select 0) setFlagTexture '292ndPieAdds\addons\data\flags\jaegerFlags\flag_AB_Totalists.paa'";
		};
	};
    */
	
	class Land_Ammobox_rounds_F;
	class Pie_Fortify_AmmoBoxObject : Land_Ammobox_rounds_F
	{
		displayName="50cal Magazine(CSW)";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_Supplies";
		scope=2;
        scopeCurator=2;
	};
	
	class Box_IED_Exp_F;
	class Pie292ndAdds_Fortfy_MineBox : Box_IED_Exp_F
	{
		displayName="Fortify Mine Box";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_Supplies";
		scope=2;
        scopeCurator=2;

		class TransportBackpacks
		{};
		class TransportMagazines
        {
            class _xx_APERSMineDispenser_Mag
            {
                magazine="APERSMineDispenser_Mag";
                count=10;
            };
            class _xx_ATMine_Range_Mag
            {
                magazine="ATMine_Range_Mag";
                count=10;
            };
        };
	};
	//medical crates
	//squad resupply
	//class ACE_medicalSupplyCrate; switched from ace crate to vanilla wooden crate
	class Land_WoodenBox_F;
	class Pie292ndAdds_MedicalResupply_SquadResuply : Land_WoodenBox_F {
		displayname = "Squad Medical Resupply";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_MedicalSupplies";
		simulation = "thingX";
		mass = 200; 
		slingLoadCargoMemoryPoints[] = {}; 
		scope=2;
        scopeCurator=2;
		
		class TransportMagazines {};
		
		class TransportItems
        {
            class _xx_ACE_fieldDressing
            {
                name="ACE_fieldDressing";
                count=25;
            };
            class _xx_ACE_elasticBandage
            {
                name="ACE_elasticBandage";
                count=25;
            };
			class _xx_ACE_packingBandage
            {
                name="ACE_packingBandage";
                count=25;
            };
			class _xx_ACE_quikclot
            {
                name="ACE_quikclot";
                count=25;
            };
			class _xx_ACE_bloodIV
            {
                name="ACE_bloodIV";
                count=5;
            };
			class _xx_ACE_bloodIV_500
            {
                name="ACE_bloodIV_500";
                count=5;
            };
			class _xx_ACE_bloodIV_250
            {
                name="ACE_bloodIV_250";
                count=10;
            };
			class _xx_kat_IO_FAST
            {
                name="kat_IO_FAST";
                count=10;
            };
			class _xx_ACE_morphine
            {
                name="ACE_morphine";
                count=10;
            };
			class _xx_ACE_epinephrine
            {
                name="ACE_epinephrine";
                count=10;
            };
			class _xx_kat_Painkiller
            {
                name="kat_Painkiller";
                count=5;
            };
			class _xx_ACE_painkillers
            {
                name="ACE_painkillers";
                count=5;
            };
			class _xx_ACE_tourniquet
            {
                name="ACE_tourniquet";
                count=10;
            };
			class _xx_ACE_splint
            {
                name="ACE_splint";
                count=10;
            };
			class _xx_kat_IV_16
            {
                name="kat_IV_16";
                count=10;
            };
			
        };
	};
	//platoon resupply
	//class UK3CB_Cocaine_Pallet_Wrapped_Green; switched from 3cb pallet to vanilla container
	class Land_CargoBox_V1_F;
	class Pie292ndAdds_MedicalResupply_PlatoonResuply : Land_CargoBox_V1_F {
		displayname = "Platoon Medical Resupply";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_MedicalSupplies";
		simulation = "thingX";
		scope=2;
        scopeCurator=2;
		
		ace_cargo_hasCargo = 0;
		ace_cargo_size = 8;
		ace_cargo_canLoad = 1;
		
		class TransportMagazines {};
		
		class TransportItems
        {
			class _xx_ACE_fieldDressing
            {
                name="ACE_fieldDressing";
                count=75;
            };
            class _xx_ACE_elasticBandage
            {
                name="ACE_elasticBandage";
                count=75;
            };
			class _xx_ACE_packingBandage
            {
                name="ACE_packingBandage";
                count=75;
            };
			class _xx_ACE_quikclot
            {
                name="ACE_quikclot";
                count=75;
            };
			class _xx_ACE_bloodIV
            {
                name="ACE_bloodIV";
                count=30;
            };
			class _xx_ACE_bloodIV_500
            {
                name="ACE_bloodIV_500";
                count=25;
            };
			class _xx_ACE_bloodIV_250
            {
                name="ACE_bloodIV_250";
                count=20;
            };
			class _xx_kat_IO_FAST
            {
                name="kat_IO_FAST";
                count=25;
            };
			class _xx_ACE_morphine
            {
                name="ACE_morphine";
                count=50;
            };
			class _xx_ACE_epinephrine
            {
                name="ACE_epinephrine";
                count=50;
            };
			class _xx_kat_Painkiller
            {
                name="kat_Painkiller";
                count=25;
            };
			class _xx_ACE_painkillers
            {
                name="ACE_painkillers";
                count=25;
            };
			class _xx_ACE_tourniquet
            {
                name="ACE_tourniquet";
                count=50;
            };
			class _xx_ACE_splint
            {
                name="ACE_splint";
                count=50;
            };
			class _xx_kat_IV_16
            {
                name="kat_IV_16";
                count=25;
            };
			class _xx_ACE_surgicalKit
            {
                name="ACE_surgicalKit";
                count=5;
            };
			class _xx_ACE_personalAidKit
            {
                name="ACE_personalAidKit";
                count=5;
            };
			class _xx_kat_TXA
            {
                name="kat_TXA";
                count=25;
            };
			class _xx_kat_naloxone
            {
                name="kat_naloxone";
                count=10;
            };
			class _xx_kat_lidocaine
            {
                name="kat_lidocaine";
                count=10;
            };
			class _xx_ACE_adenosine
            {
                name="ACE_adenosine";
                count=10;
            };
			class _xx_kat_amiodarone
            {
                name="kat_amiodarone";
                count=10;
            };
			class _xx_kat_Penthrox
            {
                name="kat_Penthrox";
                count=10;
            };
		};
	};
	//company resupply
	class B_Slingload_01_Medevac_F;
	class Pie292ndAdds_MedicalResupply_CompanyResuply : B_Slingload_01_Medevac_F {
		displayname = "Company Medical Resupply";
		editorCategory = "Pie292ndAdds_EdCat_292nd";
		editorSubcategory = "Pie292ndAdds_EdSubCat_MedicalSupplies";
		simulation = "thingX";
		scope=2;
        scopeCurator=2;
		
		class TransportMagazines {};
		
		class TransportItems
        {
			class _xx_ACE_fieldDressing
            {
                name="ACE_fieldDressing";
                count=100;
            };
            class _xx_ACE_elasticBandage
            {
                name="ACE_elasticBandage";
                count=100;
            };
			class _xx_ACE_packingBandage
            {
                name="ACE_packingBandage";
                count=100;
            };
			class _xx_ACE_quikclot
            {
                name="ACE_quikclot";
                count=100;
            };
			class _xx_ACE_bloodIV
            {
                name="ACE_bloodIV";
                count=75;
            };
			class _xx_ACE_bloodIV_500
            {
                name="ACE_bloodIV_500";
                count=30;
            };
			class _xx_ACE_bloodIV_250
            {
                name="ACE_bloodIV_250";
                count=40;
            };
			class _xx_kat_IO_FAST
            {
                name="kat_IO_FAST";
                count=50;
            };
			class _xx_ACE_morphine
            {
                name="ACE_morphine";
                count=100;
            };
			class _xx_ACE_epinephrine
            {
                name="ACE_epinephrine";
                count=100;
            };
			class _xx_kat_Painkiller
            {
                name="kat_Painkiller";
                count=50;
            };
			class _xx_ACE_painkillers
            {
                name="ACE_painkillers";
                count=50;
            };
			class _xx_ACE_tourniquet
            {
                name="ACE_tourniquet";
                count=100;
            };
			class _xx_ACE_splint
            {
                name="ACE_splint";
                count=100;
            };
			class _xx_kat_IV_16
            {
                name="kat_IV_16";
                count=50;
            };
			class _xx_ACE_surgicalKit
            {
                name="ACE_surgicalKit";
                count=10;
            };
			class _xx_ACE_personalAidKit
            {
                name="ACE_personalAidKit";
                count=10;
            };
			class _xx_kat_TXA
            {
                name="kat_TXA";
                count=25;
            };
			class _xx_kat_naloxone
            {
                name="kat_naloxone";
                count=25;
            };
			class _xx_kat_lidocaine
            {
                name="kat_lidocaine";
                count=25;
            };
			class _xx_ACE_adenosine
            {
                name="ACE_adenosine";
                count=25;
            };
			class _xx_kat_amiodarone
            {
                name="kat_amiodarone";
                count=25;
            };
			class _xx_kat_Penthrox
            {
                name="kat_Penthrox";
                count=25;
            };
			class _xx_kat_X_AED
            {
                name="kat_X_AED";
                count=10;
            };
			class _xx_kat_EACA
            {
                name="kat_EACA";
                count=25;
            };
			class _xx_kat_nalbuphine
            {
                name="kat_nalbuphine";
                count=25;
            };
		};
	};


};


/*
class _xx_
{
name="xx";
count=10;
};
*/