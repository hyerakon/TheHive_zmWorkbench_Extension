// Quali ricette vede il singolo giocatore nel menu del banco (filtro HideLockedRecipes).
// Usato solo dal menu (TH_WorkbenchMenu: TH_GetAvailableRecipes / TH_GetMenuRecipes).
//
// NOTA: non moddare WorkbenchRecipeManager per fare questo filtro. La WorkbenchMod carica
// recipes.json con JsonFileLoader<WorkbenchRecipeManager>.JsonLoadFile(ConfigPATH, this):
// con la classe moddata "this" non e' piu' compatibile con il parametro out e il modulo
// Game non compila ("Incompatible parameter 'this'", crash del 06/12/2026).
class TH_WB_RecipeVisibility
{
    // Attivo solo se acceso nelle impostazioni dell'estensione e se il giocatore non e' admin.
    // Lo stato admin arriva dal server (AdminUIDs di WorkbenchSettings.json); offline e' sempre admin.
    static bool IsFilterActive()
    {
        if (!TH_WB_ExtensionSettings.IsHideLockedRecipesEnabled())
        {
            return false;
        }
        if (WorkbenchSettings.IsLocalPlayerAdmin())
        {
            return false;
        }
        return true;
    }

    // Visibile se il giocatore locale ha la reputazione Hardline e le quest richieste dalla ricetta.
    // Sono gli stessi controlli con cui la WorkbenchMod colora di verde/rosso le icone H e Q.
    // Se il sistema Hardline o quello delle quest e' spento in recipes.json, quel requisito non conta.
    static bool IsRecipeVisible(WorkbenchRecipe recipe)
    {
        if (!recipe)
        {
            return false;
        }

        PlayerBase player = PlayerBase.Cast(GetGame().GetPlayer());
        if (!player)
        {
            // Nessun giocatore locale: meglio non nascondere niente
            return true;
        }

        if (!WB_HardlineHelper.MeetsHardlineRequirement(player, recipe.required_hardline_level))
        {
            return false;
        }
        if (!WB_QuestHelper.MeetsQuestRequirement(player, recipe))
        {
            return false;
        }
        return true;
    }
};
