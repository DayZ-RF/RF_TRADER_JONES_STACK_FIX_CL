modded class MissionServer {

    override int GetItemMaxQuantity(string itemClassname) {
		TStringArray searching_in = new TStringArray;
		searching_in.Insert(string.Format("%1 %2 count", CFG_MAGAZINESPATH, itemClassname));
		searching_in.Insert(string.Format("%1 %2 varQuantityMax", CFG_VEHICLESPATH, itemClassname));

		for (int s = 0; s < searching_in.Count(); ++s) {
			string path = searching_in.Get( s );

			if (GetGame().ConfigIsExisting(path)) {
                int itemQuantity = g_Game.ConfigGetInt(path);
                if (!itemQuantity) return 1;
				return itemQuantity;
			}
		}

		return 1;
	}
}