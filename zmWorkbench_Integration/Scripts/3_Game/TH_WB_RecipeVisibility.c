// Quali ricette vede il singolo giocatore nel menu del banco.
//
// I controlli veri (quest, reputazione Hardline, admin) usano classi di 4_World
// (PlayerBase, WB_QuestHelper, WB_HardlineHelper, WorkbenchSettings) che da qui (3_Game)
// non sono raggiungibili: la classe che li fa, TH_WB_RecipeVisibilityWorld, viene creata
// per nome alla prima richiesta. Se per qualche motivo non esiste, si usa questa classe
// base, che non nasconde niente.
class TH_WB_RecipeVisibility
{
    protected static ref TH_WB_RecipeVisibility s_Instance;
    protected static bool s_Resolved = false;

    static TH_WB_RecipeVisibility Get()
    {
        if (!s_Resolved)
        {
            s_Resolved = true;
            typename worldType = String("TH_WB_RecipeVisibilityWorld").ToType();
            if (worldType)
            {
                s_Instance = TH_WB_RecipeVisibility.Cast(worldType.Spawn());
            }
            if (!s_Instance)
            {
                s_Instance = new TH_WB_RecipeVisibility();
            }
        }
        return s_Instance;
    }

    // true se le ricette bloccate vanno nascoste al giocatore locale
    bool IsFilterActive()
    {
        return false;
    }

    // true se il giocatore locale puo' vedere la ricetta
    bool IsRecipeVisible(WorkbenchRecipe recipe)
    {
        return true;
    }
};

// Il menu del banco prende l'elenco delle ricette solo da qui:
// si tolgono quelle che il giocatore non puo' vedere.
modded class WorkbenchRecipeManager
{
    override array<ref WorkbenchRecipe> GetAvailableRecipes(EntityAI workbench, string workbench_id)
    {
        array<ref WorkbenchRecipe> available = super.GetAvailableRecipes(workbench, workbench_id);

        // Il filtro riguarda solo il menu del giocatore (client)
        if (!GetGame() || GetGame().IsDedicatedServer())
        {
            return available;
        }

        TH_WB_RecipeVisibility visibility = TH_WB_RecipeVisibility.Get();
        if (!visibility.IsFilterActive())
        {
            return available;
        }

        for (int i = available.Count() - 1; i >= 0; i--)
        {
            if (!visibility.IsRecipeVisible(available.Get(i)))
            {
                available.RemoveOrdered(i);
            }
        }
        return available;
    }
};
