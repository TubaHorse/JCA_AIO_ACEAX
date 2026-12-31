class CfgPatches
{
    class JCA_HK416_ACEAX
    {
        author="TubaHorse";
        requiredVersion=0.1;
        units[]={};
        weapons[]={};
        requiredAddons[]={"ace_main","aceax_gearinfo","Weapons_F_JCA_HK416"};
        skipWhenMissingDependencies=1;
    };
};

class XtdGearModels
{
    class CfgWeapons
    {
        class JCA_colorBase;
        #import "hk416Models.hpp"
    };
};

class XtdGearInfos
{
    class CfgWeapons
    {
        #import "hk416Infos.hpp"
    };
};