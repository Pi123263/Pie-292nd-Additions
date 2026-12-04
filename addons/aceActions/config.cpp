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

class CfgVehicles {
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
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Kestrel.paa';";
						};
					
						class Pie292Adds_AttachFlagToVehicle_Razor {
							displayName = "Razor";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Razor.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Paladin {
							displayName = "Paladin";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Paladin.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Bandit {
							displayName = "Bandit";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Bandit.paa';";
						};

						class Pie292Adds_AttachFlagToVehicle_JTAC {
							displayName = "JTAC";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_JTAC.paa';";
						};
                    };

					
                    class Pie292Adds_AttachFlagToVehicle_Lion {
                        displayName = "Lion";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\LION_LEAD_L.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Lion_Medic {
							displayName = "Lion Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\LION_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Quickdraw_1 {
							displayName = "Quickdraw";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Quickdraw_2 {
								displayName = "Quickdraw 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Quickdraw_MEDIC {
								displayName = "Quickdraw Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_MEDIC.paa';";
							};
						};

						class Pie292Adds_AttachFlagToVehicle_Overflow_1 {
							displayName = "Overflow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Overflow_2 {
								displayName = "Overflow 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Overflow_MEDIC {
								displayName = "Overflow Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_MEDIC.paa';";
							};
						};
                    };
					
					class Pie292Adds_AttachFlagToVehicle_Delta {
                        displayName = "Delta";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_L';";

						class Pie292Adds_AttachFlagToVehicle_Delta_Medic {
							displayName = "Delta Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Viper {
							displayName = "Viper";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\viper\flag_Viper.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Lancer {
							displayName = "Lancer";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Lancer_2 {
								displayName = "Lancer 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Lancer_MEDIC {
								displayName = "Lancer Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Hussar {
							displayName = "Hussar";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Hussar_2 {
								displayName = "Hussar 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Hussar_MEDIC {
								displayName = "Hussar Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Dragoon {
							displayName = "Dragoon";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Dragoon_2 {
								displayName = "Dragoon 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Dragoon_MEDIC {
								displayName = "Dragoon Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_MEDIC.paa';";
							};
						};
                    };
					
					
					
					
					
					class Pie292Adds_AttachFlagToVehicle_Echo {
						displayName = "Echo";
						condition = "true";
						statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_L.paa';";

						class Pie292Adds_AttachFlagToVehicle_Echo_Medic {
							displayName = "Echo Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Python {
							displayName = "Python";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\python\flag_Python.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Phalanx {
							displayName = "Phalanx";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Phalanx_2 {
								displayName = "Phalanx 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Phalanx_MEDIC {
								displayName = "Phalanx Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Knight {
							displayName = "Knight";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Knight_2 {
								displayName = "Knight 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Knight_MEDIC {
								displayName = "Knight Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Legion {
							displayName = "Legion";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Legion_2 {
								displayName = "Legion 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Legion_MEDIC {
								displayName = "Legion Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_MEDIC.paa';";
							};
						};
                    };
					
					
                    class Pie292Adds_AttachFlagToVehicle_Foxtrot {
                        displayName = "Foxtrot";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_L.paa';";

						//class Pie292Adds_AttachFlagToVehicle_Foxtrot_Transparent {
						//	displayName = "Foxtrot Transparent";
						//	condition = "true";
						//	statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_TRANSPARENT.paa';";
						//};

						class Pie292Adds_AttachFlagToVehicle_Foxtrot_Medic {
							displayName = "Foxtrot Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Cobra {
							displayName = "Cobra";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\Cobra\flag_Cobra.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Longbow {
							displayName = "Longbow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Longbow_2 {
								displayName = "Longbow 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Longbow_MEDIC {
								displayName = "Longbow Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Saracen {
							displayName = "Saracen";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Saracen_2 {
								displayName = "Saracen 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Saracen_MEDIC {
								displayName = "Saracen Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Crusader {
							displayName = "Crusader";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Crusader_2 {
								displayName = "Crusader 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Crusader_MEDIC {
								displayName = "Crusader Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_MEDIC.paa';";
							};
						};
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

					

class Tank: LandVehicle {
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
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Kestrel.paa';";
						};
					
						class Pie292Adds_AttachFlagToVehicle_Razor {
							displayName = "Razor";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Razor.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Paladin {
							displayName = "Paladin";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Paladin.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Bandit {
							displayName = "Bandit";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_Bandit.paa';";
						};

						class Pie292Adds_AttachFlagToVehicle_JTAC {
							displayName = "JTAC";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\specialties\flag_JTAC.paa';";
						};
                    };

					
                    class Pie292Adds_AttachFlagToVehicle_Lion {
                        displayName = "Lion";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\LION_LEAD_L.paa';";
						
						class Pie292Adds_AttachFlagToVehicle_Lion_Medic {
							displayName = "Lion Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\LION_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Quickdraw_1 {
							displayName = "Quickdraw";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Quickdraw_2 {
								displayName = "Quickdraw 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Quickdraw_MEDIC {
								displayName = "Quickdraw Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\quickdraw\LION_QUICKDRAW_MEDIC.paa';";
							};
						};

						class Pie292Adds_AttachFlagToVehicle_Overflow_1 {
							displayName = "Overflow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Overflow_2 {
								displayName = "Overflow 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Overflow_MEDIC {
								displayName = "Overflow Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\Lion\overflow\LION_OVERFLOW_MEDIC.paa';";
							};
						};
                    };
					
					class Pie292Adds_AttachFlagToVehicle_Delta {
                        displayName = "Delta";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_L';";

						class Pie292Adds_AttachFlagToVehicle_Delta_Medic {
							displayName = "Delta Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\DELTA_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Viper {
							displayName = "Viper";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\viper\flag_Viper.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Lancer {
							displayName = "Lancer";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Lancer_2 {
								displayName = "Lancer 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Lancer_MEDIC {
								displayName = "Lancer Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\lancer\DELTA_LANCER_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Hussar {
							displayName = "Hussar";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Hussar_2 {
								displayName = "Hussar 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Hussar_MEDIC {
								displayName = "Hussar Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\hussar\DELTA_HUSSAR_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Dragoon {
							displayName = "Dragoon";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Dragoon_2 {
								displayName = "Dragoon 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Dragoon_MEDIC {
								displayName = "Dragoon Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\delta\dragoon\DELTA_DRAGOON_MEDIC.paa';";
							};
						};
                    };
					
					
					
					
					
					class Pie292Adds_AttachFlagToVehicle_Echo {
						displayName = "Echo";
						condition = "true";
						statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_L.paa';";

						class Pie292Adds_AttachFlagToVehicle_Echo_Medic {
							displayName = "Echo Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\ECHO_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Python {
							displayName = "Python";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\python\flag_Python.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Phalanx {
							displayName = "Phalanx";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Phalanx_2 {
								displayName = "Phalanx 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Phalanx_MEDIC {
								displayName = "Phalanx Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\phalanx\ECHO_PHALANX_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Knight {
							displayName = "Knight";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Knight_2 {
								displayName = "Knight 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Knight_MEDIC {
								displayName = "Knight Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\knight\ECHO_KNIGHT_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Legion {
							displayName = "Legion";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Legion_2 {
								displayName = "Legion 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Legion_MEDIC {
								displayName = "Legion Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\echo\legion\ECHO_LEGION_MEDIC.paa';";
							};
						};
                    };
					
					
                    class Pie292Adds_AttachFlagToVehicle_Foxtrot {
                        displayName = "Foxtrot";
                        condition = "true";
                        statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_L.paa';";

						class Pie292Adds_AttachFlagToVehicle_Foxtrot_Medic {
							displayName = "Foxtrot Medic";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\FOXTROT_LEAD_MEDIC.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Cobra {
							displayName = "Cobra";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\Cobra\flag_Cobra.paa';";
						};
						
						class Pie292Adds_AttachFlagToVehicle_Longbow {
							displayName = "Longbow";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Longbow_2 {
								displayName = "Longbow 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Longbow_MEDIC {
								displayName = "Longbow Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\longbow\FOXTROT_LONGBOW_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Saracen {
							displayName = "Saracen";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Saracen_2 {
								displayName = "Saracen 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Saracen_MEDIC {
								displayName = "Saracen Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\saracen\FOXTROT_SARACEN_MEDIC.paa';";
							};
						};
						
						class Pie292Adds_AttachFlagToVehicle_Crusader {
							displayName = "Crusader";
							condition = "true";
							statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_1.paa';";

							class Pie292Adds_AttachFlagToVehicle_Crusader_2 {
								displayName = "Crusader 2";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_2.paa';";
							};

							class Pie292Adds_AttachFlagToVehicle_Crusader_MEDIC {
								displayName = "Crusader Medic";
								condition = "true";
								statement = "_target forceFlagTexture '292ndPieAdds\addons\data\flags\foxtrot\crusader\FOXTROT_CRUSADER_MEDIC.paa';";
							};
						};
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


