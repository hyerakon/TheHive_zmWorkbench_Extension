// Impostazioni della TheHive_zmWorkbench_Extension.
//
// File sul server: $profile:TheHive/TheHive_zmWorkbench_Extension/WorkbenchExtension.json
// (stessa convenzione di percorso del Recipe Book). Se manca viene creato con i valori di default.
// Il server lo legge all'avvio (TH_WB_MissionServer) e manda ai client i valori che servono
// al menu quando il giocatore si connette (RPC "RPC_TH_WB_SyncSettings").
class TH_WB_ExtensionSettings
{
    static const string CONFIG_ROOT = "$profile:TheHive";
    static const string CONFIG_DIR = "$profile:TheHive/TheHive_zmWorkbench_Extension";
    static const string CONFIG_FILE = "$profile:TheHive/TheHive_zmWorkbench_Extension/WorkbenchExtension.json";
    static const int CURRENT_VERSION = 1;

    // Versione del file: serve per aggiungere campi in futuro senza perdere quelli esistenti
    int SettingsVersion = CURRENT_VERSION;

    // true  = nel menu del banco ogni giocatore vede solo le ricette di cui ha la quest richiesta
    //         (required_quest_*) e la reputazione Hardline richiesta (required_hardline_level).
    //         Gli admin (AdminUIDs di WorkbenchMod/WorkbenchSettings.json) vedono sempre tutto.
    // false = comportamento originale della WorkbenchMod: tutte le ricette, quelle bloccate
    //         con l'icona Q/H rossa.
    bool HideLockedRecipes = true;

    protected static ref TH_WB_ExtensionSettings s_Instance;

    // Valore ricevuto dal server (lato client). Finche' non arriva il filtro resta spento:
    // in caso di problemi il giocatore vede tutto, come nella WorkbenchMod originale.
    protected static bool s_ClientHideLockedRecipes = false;

    // Server: carica il file (o lo crea con i default) e lo aggiorna alla versione corrente
    static TH_WB_ExtensionSettings LoadServer()
    {
        s_Instance = new TH_WB_ExtensionSettings();

        if (!FileExist(CONFIG_ROOT))
        {
            MakeDirectory(CONFIG_ROOT);
        }
        if (!FileExist(CONFIG_DIR))
        {
            MakeDirectory(CONFIG_DIR);
        }

        if (FileExist(CONFIG_FILE))
        {
            JsonFileLoader<TH_WB_ExtensionSettings>.JsonLoadFile(CONFIG_FILE, s_Instance);
            Print("[TheHive_zmWorkbench_Extension] Impostazioni caricate: " + CONFIG_FILE);
        }
        else
        {
            Print("[TheHive_zmWorkbench_Extension] Impostazioni non trovate, creato il file di default: " + CONFIG_FILE);
        }

        // File nuovo o di una versione precedente: riscrive aggiungendo i campi mancanti
        if (!FileExist(CONFIG_FILE) || s_Instance.SettingsVersion < CURRENT_VERSION)
        {
            s_Instance.SettingsVersion = CURRENT_VERSION;
            JsonFileLoader<TH_WB_ExtensionSettings>.JsonSaveFile(CONFIG_FILE, s_Instance);
        }

        Print("[TheHive_zmWorkbench_Extension] HideLockedRecipes = " + s_Instance.HideLockedRecipes.ToString());
        return s_Instance;
    }

    // Impostazioni del server (null sul client)
    static TH_WB_ExtensionSettings GetServer()
    {
        return s_Instance;
    }

    // Client: valori ricevuti dal server
    static void SetFromServer(bool hideLockedRecipes)
    {
        s_ClientHideLockedRecipes = hideLockedRecipes;
    }

    // true se il filtro delle ricette e' acceso (vale sia sul server sia sul client)
    static bool IsHideLockedRecipesEnabled()
    {
        if (GetGame() && GetGame().IsDedicatedServer())
        {
            if (s_Instance)
            {
                return s_Instance.HideLockedRecipes;
            }
            return false;
        }
        return s_ClientHideLockedRecipes;
    }
};
