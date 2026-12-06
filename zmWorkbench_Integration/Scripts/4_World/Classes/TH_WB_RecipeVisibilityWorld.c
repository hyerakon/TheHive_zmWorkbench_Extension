// Controlli di visibilita' delle ricette per il giocatore locale (vedi TH_WB_RecipeVisibility in 3_Game).
// Usa gli stessi controlli con cui la WorkbenchMod colora di verde/rosso le icone Q e H nel menu.
class TH_WB_RecipeVisibilityWorld extends TH_WB_RecipeVisibility
{
    // Attivo solo se acceso nelle impostazioni dell'estensione e se il giocatore non e' admin.
    // Lo stato admin arriva dal server (AdminUIDs di WorkbenchSettings.json); offline e' sempre admin.
    override bool IsFilterActive()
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

    // Visibile se il giocatore ha la reputazione Hardline e le quest richieste dalla ricetta.
    // Se il sistema Hardline o quello delle quest e' spento in recipes.json, quel requisito non conta.
    override bool IsRecipeVisible(WorkbenchRecipe recipe)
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
