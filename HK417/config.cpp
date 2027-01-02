class CfgPatches
{
    class JCA_HK417_ACEAX
    {
        author="TubaHorse";
        requiredVersion=0.1;
        units[]={};
        weapons[]={};
        requiredAddons[]={"ace_main","aceax_gearinfo","Weapons_F_JCA_HK417"};
        skipWhenMissingDependencies=1;
    };
};

class XtdGearModels
{
    class JCA_colorBase;
    class CfgWeapons
    {
        #include "hk417Models.hpp"
    };
};

class XtdGearInfos
{
    class CfgWeapons
    {
        #include "hk417Infos.hpp"
    };
};