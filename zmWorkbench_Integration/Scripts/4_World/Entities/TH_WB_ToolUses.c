// Usi degli attrezzi (padelle, pentole, coltelli, cacciaviti...) nei banchi zmWorkbench.
//
// Problema: zmWorkbench calcola quanti craft regge un attrezzo come vita attuale / usura per craft,
// arrotondato per difetto, e controlla SOLO la classe principale della ricetta.
//   - Un attrezzo non rovinato ma con meno vita di un'usura (es. padella al 4% con usura 5%,
//     coltello da bistecca al 15% con usura 20%) dava "1/1 (0 uses)" e la ricetta "NON CREABILE".
//   - Se nel banco c'era un coltello principale (KitchenKnife) consumato e un'alternativa buona
//     (es. HuntingKnife), contava solo il primo e bloccava la ricetta.
// Regole TH:
//   - un attrezzo non rovinato vale sempre almeno 1 uso: l'ultimo craft lo rompe;
//   - si considera il migliore tra la classe principale e le sue alternative.
// Il valore viene calcolato sul server e mandato al client, quindi corregge anche la schermata.

modded class zm_WorkbenchBase
{
	protected static ref map<string, ref array<string>> s_TH_ToolAlternatives;
	protected static int s_TH_ToolAltRecipeCount = -1;

	// classname dell'attrezzo (minuscolo) -> alternative accettate dalle ricette
	static array<string> TH_GetToolAlternatives(string classname)
	{
		WorkbenchRecipeManager manager = GetWorkbenchRecipeManager();
		if (!manager || !manager.recipes)
			return null;

		if (!s_TH_ToolAlternatives || s_TH_ToolAltRecipeCount != manager.recipes.Count())
		{
			s_TH_ToolAlternatives = new map<string, ref array<string>>;
			s_TH_ToolAltRecipeCount = manager.recipes.Count();

			foreach (WorkbenchRecipe recipe : manager.recipes)
			{
				if (!recipe || !recipe.required_items)
					continue;

				foreach (WB_RecipeItem req : recipe.required_items)
				{
					if (!req || !req.alternatives || req.alternatives.Count() == 0)
						continue;
					if (!WorkbenchRecipeManager.IsTool(req.classname))
						continue;

					string key = req.classname;
					key.ToLower();
					array<string> list;
					if (!s_TH_ToolAlternatives.Find(key, list))
					{
						list = new array<string>;
						s_TH_ToolAlternatives.Insert(key, list);
					}

					foreach (WB_AlternativeItem alt : req.alternatives)
					{
						if (alt && alt.classname != "" && list.Find(alt.classname) == -1)
							list.Insert(alt.classname);
					}
				}
			}
		}

		string lower = classname;
		lower.ToLower();
		array<string> found;
		if (s_TH_ToolAlternatives.Find(lower, found))
			return found;
		return null;
	}

	// -1 = attrezzo non trovato, 9999 = senza usura, altrimenti quanti craft regge (almeno 1 se non rovinato)
	override int GetToolMaxCrafts(string classname)
	{
		int best = super.GetToolMaxCrafts(classname);
		if (best == 0)
			best = 1;

		array<string> alts = TH_GetToolAlternatives(classname);
		if (alts)
		{
			foreach (string altClass : alts)
			{
				int n = super.GetToolMaxCrafts(altClass);
				if (n == 0)
					n = 1;
				if (n > best)
					best = n;
			}
		}

		return best;
	}
}
