class CfgPatches
{
	class Pie292ndAdds_aceActions
	{
		name="Pie 292nd Additions Ace Actions";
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

class CfgFunctions 
{
	class Pie	{
		class aceActions {
			file = "292ndPieAdds\addons\aceActions\functions";
			
			class cutDownTrees {
				//file = "292ndPieAdds\addons\fortify\functions\fn_CSWAmmoReplacer.sqf";
			};
		};
	};
};


class CfgVehicles {
	class Man;
		class CAManBase: Man {
			class ACE_SelfActions {
				class ACE_Equipment {
					class Pie292Adds_CutDownTrees {
						displayName = "Cut down nearby vegetation";
						condition = "[_player, 'ACE_EntrenchingTool'] call BIS_fnc_hasItem";
						exceptions[] = {};
						statement = "[_player] call Pie_fnc_cutDownTrees";
						icon = "\a3\ui_f\data\igui\cfg\simpletasks\types\Use_ca.paa";
					};
				};
			};
		};
	

	//["B_APC_Tracked_01_base_F","APC_Tracked_01_base_F","Tank_F","Tank","LandVehicle","Land","AllVehicles","All"]
	//B_APC_Tracked_01_CRV_F
    //class Car;
	class LandVehicle;
    class Car: LandVehicle {
        class ACE_Actions {
			class ACE_MainActions {
				class Pie292Adds_AttachFlagToVehicle {
					displayName = "Add 292nd Flag";
					condition = "alive _target && Pie_292Adds_EnableVehicleFlags";
					distance = 4;
					statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\292ndflag.paa';";
				
					class Pie292Adds_AttachFlagToVehicle_Specialities {
						displayName = "Specialities";
						condition = "true";
						statement = "true";
						
						class Pie292Adds_AttachFlagToVehicle_Kestrel {
							displayName = "Kestrel";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Kestrel.paa';";
						};
					
						class Pie292Adds_AttachFlagToVehicle_Razor {
							displayName = "Razor";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Razor.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Paladin {
							displayName = "Paladin";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Paladin.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Bandit {
							displayName = "Bandit";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Bandit.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Quickdraw {
							displayName = "Quickdraw";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Quickdraw.paa';";
						};

						class Pie292Adds_AttachFlagToVehicle_JTAC {
							displayName = "JTAC";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_JTAC.paa';";
						};
                    };

					
                    class Pie292Adds_AttachFlagToVehicle_Lion {
                        displayName = "Lion";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Lion.paa';";
                    };
					
					class Pie292Adds_AttachFlagToVehicle_Delta {
                        displayName = "Delta";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Delta.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Viper {
							displayName = "Viper";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Viper.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Lancer {
							displayName = "Lancer";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Lancer.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Hussar {
							displayName = "Hussar";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Hussar.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Dragoon {
							displayName = "Dragoon";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Dragoon.paa';";
						};
                    };
					
					
					
					
					
					class Pie292Adds_AttachFlagToVehicle_Echo {
						displayName = "Echo";
						condition = "true";
						statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Echo.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Python {
							displayName = "Python";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Python.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Phalanx {
							displayName = "Phalanx";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Phalanx.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Knight {
							displayName = "Knight";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Knight.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Legion {
							displayName = "Legion";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Legion.paa';";
						};
                    };
					
					
                    class Pie292Adds_AttachFlagToVehicle_Foxtrot {
                        displayName = "Foxtrot";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Foxtrot.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Cobra {
							displayName = "Cobra";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Cobra.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Longbow {
							displayName = "Longbow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Longbow.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Saracen {
							displayName = "Saracen";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Saracen.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Crusader {
							displayName = "Crusader";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Crusader.paa';";
						};
                    };
					
					
					class Pie292Adds_AttachFlagToVehicle_Overflow {
                        displayName = "Overflow";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Overflow.paa';";
                    };

					class Pie292Adds_RemoveFlagFromVehicle {
                        displayName = "Remove Flag";
                        condition = "true";
                        statement = "_target forceFlagTexture '';";
                    };
				};
			};
		};
    };


//lass B_APC_Tracked_01_CRV_F;
class B_APC_Tracked_01_CRV_F {
	class ACE_SelfActions {
		class Pie292Adds_CutDownTrees_APC {
			displayName = "Engineering";
			condition = "true";
			exceptions[] = {};
			statement = "";
			icon = "\a3\ui_f\data\igui\cfg\simpletasks\types\Use_ca.paa";

			class Pie292Adds_Engineering_CutDownTrees_APC {
				displayName = "Cut down nearby vegetation";
				condition = "true";
				exceptions[] = {};
				statement = "[_player, true] call Pie_fnc_cutDownTrees";
				icon = "\a3\ui_f\data\igui\cfg\simpletasks\types\Use_ca.paa";
			};
		};
	};
};



class Tank: LandVehicle {
	/*
	class Tank_F {	
		class APC_Tracked_01_base_F {
			class B_APC_Tracked_01_base_F {
				class B_APC_Tracked_01_CRV_F {
					class ACE_SelfActions {
						class Pie292Adds_CutDownTrees_APC {
							displayName = "Cut down nearby vegetation";
							condition = "true";
							exceptions[] = {};
							statement = "[_player, true] call Pie_fnc_cutDownTrees";
							//icon = "\z\dance.paa";
						};
					};
					class ACE_MainActions {
						class Pie292Adds_CutDownTrees_APC_2 {
							displayName = "Cut down nearby vegetation";
							condition = "true";
							exceptions[] = {};
							statement = "[_player, true] call Pie_fnc_cutDownTrees";
							//icon = "\z\dance.paa";
						};
					};
				};
			};
		};
	};
*/

        class ACE_Actions {
			class ACE_MainActions {
				class Pie292Adds_AttachFlagToVehicle {
					displayName = "Add 292nd Flag to Vehicle";
					condition = "alive _target && Pie_292Adds_EnableVehicleFlags";
					distance = 4;
					statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\292ndflag.paa';";
				
					class Pie292Adds_AttachFlagToVehicle_Specialities {
						displayName = "Specialities";
						condition = "true";
						statement = "true";
						
						class Pie292Adds_AttachFlagToVehicle_Kestrel {
							displayName = "Kestrel";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Kestrel.paa';";
						};
					
						class Pie292Adds_AttachFlagToVehicle_Razor {
							displayName = "Razor";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Razor.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Paladin {
							displayName = "Paladin";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Paladin.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Bandit {
							displayName = "Bandit";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Bandit.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Quickdraw {
							displayName = "Quickdraw";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Quickdraw.paa';";
						};

						class Pie292Adds_AttachFlagToVehicle_JTAC {
							displayName = "JTAC";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_JTAC.paa';";
						};
                    };

					
                    class Pie292Adds_AttachFlagToVehicle_Lion {
                        displayName = "Lion";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Lion.paa';";
                    };
					
					
					
					class Pie292Adds_AttachFlagToVehicle_Delta {
                        displayName = "Delta";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Delta.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Viper {
							displayName = "Viper";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Viper.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Lancer {
							displayName = "Lancer";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Lancer.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Hussar {
							displayName = "Hussar";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Hussar.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Dragoon {
							displayName = "Dragoon";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Dragoon.paa';";
						};
                    };

					class Pie292Adds_AttachFlagToVehicle_Echo {
						displayName = "Echo";
						condition = "true";
						statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Echo.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Python {
							displayName = "Python";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Python.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Phalanx {
							displayName = "Phalanx";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Phalanx.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Knight {
							displayName = "Knight";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Knight.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Legion {
							displayName = "Legion";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Legion.paa';";
						};
                    };
					
					
                    class Pie292Adds_AttachFlagToVehicle_Foxtrot {
                        displayName = "Foxtrot";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Foxtrot.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Cobra {
							displayName = "Cobra";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Cobra.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Longbow {
							displayName = "Longbow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Longbow.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Saracen {
							displayName = "Saracen";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Saracen.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Crusader {
							displayName = "Crusader";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Crusader.paa';";
						};
                    };
					
					
					class Pie292Adds_AttachFlagToVehicle_Overflow {
                        displayName = "Overflow";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\flag_Overflow.paa';";
                    };
				
				
					class Pie292Adds_RemoveFlagFromVehicle {
                        displayName = "Remove Flag";
                        condition = "true";
                        statement = "_target forceFlagTexture '';";
                    };
				};
			};
		};
    };

};