// Server: carica le impostazioni dell'estensione e le manda a ogni giocatore che si connette.
modded class MissionServer
{
    override void OnInit()
    {
        super.OnInit();
        TH_WB_ExtensionSettings.LoadServer();
    }

    override void InvokeOnConnect(PlayerBase player, PlayerIdentity identity)
    {
        super.InvokeOnConnect(player, identity);

        if (!identity)
        {
            return;
        }

        bool hideLockedRecipes = TH_WB_ExtensionSettings.IsHideLockedRecipesEnabled();
        GetRPCManager().SendRPC("TheHive_zmWorkbench_Extension", "RPC_TH_WB_SyncSettings", new Param1<bool>(hideLockedRecipes), true, identity);
    }
};
