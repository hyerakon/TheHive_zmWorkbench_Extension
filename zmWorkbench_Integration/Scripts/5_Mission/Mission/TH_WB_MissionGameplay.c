// Client: riceve dal server le impostazioni dell'estensione che servono al menu del banco.
modded class MissionGameplay
{
    void MissionGameplay()
    {
        GetRPCManager().AddRPC("TheHive_zmWorkbench_Extension", "RPC_TH_WB_SyncSettings", this, SingleplayerExecutionType.Client);
    }

    void RPC_TH_WB_SyncSettings(CallType type, ParamsReadContext ctx, PlayerIdentity sender, Object target)
    {
        if (type != CallType.Client)
        {
            return;
        }

        Param1<bool> data;
        if (!ctx.Read(data))
        {
            return;
        }

        TH_WB_ExtensionSettings.SetFromServer(data.param1);
    }
};
