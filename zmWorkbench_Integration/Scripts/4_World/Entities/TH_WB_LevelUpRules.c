// Ricette di "livello" (zaini e gilet della Brena livellati dal Sarto): una ricetta e' di livello
// se almeno un risultato ha "_LV" nel classname (es. TH_Backpack_CoyoteBag_SSB_LV2).
// Per queste ricette:
//   - gli oggetti con spazio interno o attachment (lo zaino o il gilet da livellare) devono essere VUOTI;
//   - gli ingredienti contati a pezzi con una quantita' (kit da cucito) devono essere INTERI;
//   - il risultato esce sempre pristine (niente qualita' Terje del crafting).
// Il controllo riguarda tutti gli oggetti di quella classe presenti nel banco: se uno solo non va bene
// la ricetta non parte e il giocatore riceve una notifica.

modded class zm_WorkbenchBase
{
	static bool TH_IsLevelRecipe(WorkbenchRecipe recipe)
	{
		if (!recipe || !recipe.result_items)
			return false;

		foreach (WB_ResultItem result : recipe.result_items)
		{
			if (result && result.classname.Contains("_LV"))
				return true;
		}
		return false;
	}

	// Oggetto con qualcosa dentro (cargo) o attaccato
	static bool TH_HasContent(EntityAI item)
	{
		if (!item || !item.GetInventory())
			return false;

		CargoBase cargo = item.GetInventory().GetCargo();
		if (cargo && cargo.GetItemCount() > 0)
			return true;

		return item.GetInventory().AttachmentCount() > 0;
	}

	// Oggetto a quantita' (es. kit da cucito) non pieno
	static bool TH_IsNotFull(EntityAI item)
	{
		ItemBase ib = ItemBase.Cast(item);
		if (!ib || !ib.HasQuantity())
			return false;
		return ib.GetQuantity() < ib.GetQuantityMax();
	}

	// "" se la ricetta puo' partire, altrimenti il motivo da mostrare al giocatore
	string TH_CheckLevelRecipe(WorkbenchRecipe recipe)
	{
		if (!TH_IsLevelRecipe(recipe) || !recipe.required_items)
			return "";

		array<EntityAI> items = GetWorkbenchInventory();
		foreach (WB_RecipeItem req : recipe.required_items)
		{
			if (!req || !req.IsCountByItems())
				continue;

			foreach (EntityAI item : items)
			{
				if (!item || !WorkbenchHelpers.ItemMatchesRecipeItem(item, req))
					continue;

				if (TH_HasContent(item))
					return "Svuota " + item.GetDisplayName() + " prima di lavorarlo.";
				if (TH_IsNotFull(item))
					return "Servono " + item.GetDisplayName() + " interi: togli quelli gia' usati dal banco.";
			}
		}
		return "";
	}

	override void StartCraftBatch(int recipe_id, int quantity, string player_id, string player_name = "", int variant_index = 0, PlayerIdentity sender_identity = null)
	{
		if (GetGame().IsServer())
		{
			WorkbenchRecipe recipe = GetWorkbenchRecipeManager().GetRecipeByID(recipe_id);
			string reason = TH_CheckLevelRecipe(recipe);
			if (reason != "")
			{
				Print("[TH_WB_LevelUp] Ricetta " + recipe_id.ToString() + " rifiutata a " + player_name + ": " + reason);
				if (sender_identity)
				{
					GetGame().RPCSingleParam(this, WorkbenchConstants.RPC_WORKBENCH_CRAFT_REJECTED, new Param1<int>(recipe_id), true, sender_identity);
					NotificationSystem.SendNotificationToPlayerIdentityExtended(sender_identity, 6.0, "Sartoria", reason, "set:dayz_inventory image:icon_x");
				}
				return;
			}
		}

		super.StartCraftBatch(recipe_id, quantity, player_id, player_name, variant_index, sender_identity);
	}

	override void CompleteCraft()
	{
		super.CompleteCraft();

		// Risultati dei livelli sempre pristine (la qualita' Terje del crafting non si applica)
		if (!GetGame().IsServer() || !m_LastSpawnedItems)
			return;

		foreach (EntityAI spawned : m_LastSpawnedItems)
		{
			if (spawned && spawned.GetType().Contains("_LV"))
				spawned.SetHealth("", "", spawned.GetMaxHealth("", ""));
		}
	}
}
