#define _ARMA_

class CfgPatches {
    class RF_TRADER_JONES_STACK_FIX_CL {
        author = "Dad Fedor & romabeorn";
        name = "RF_TRADER_JONES_STACK_FIX_CL";
        url = "https://discord.gg/d9kP7ezX3n";
        units[] = {};
        weapons[] = {};
        requiredAddons[] = {"DZ_Data", "DZ_Sounds_Effects"};
        requiredVersion = 0.1;
    };

    class DZ_Gear_Camping {
        units[] = {};
        weapons[] = {};
        requiredVersion = 0.1;
        requiredAddons[] = {"DZ_Data"};
    };
};

class CfgMods {
    class RF_TRADER_JONES_STACK_FIX_CL {
        type="mod";
        dir="RF_TRADER_JONES_STACK_FIX_CL";
        class defs {
            class worldScriptModule {
                value = "";
                files[] = { "RF_TRADER_JONES_STACK_FIX_CL/scripts/4_World" };
            };
            class missionScriptModule {
                value = "";
                files[] = { "RF_TRADER_JONES_STACK_FIX_CL/scripts/5_Mission" };
            };
        };
    };
};
