modded class DayZPlayerImplement {

	// NOTE: Idk if this shit is also needed to be changed, but seems working fine
	// 
    // override int GetItemMaxQuantity(string itemClassname) {
	// 	TStringArray searching_in = new TStringArray;
	// 	searching_in.Insert(string.Format("%1 %2 count", CFG_MAGAZINESPATH, itemClassname));
	// 	searching_in.Insert(string.Format("%1 %2 varQuantityMax", CFG_VEHICLESPATH, itemClassname));

	// 	for (int s = 0; s < searching_in.Count(); ++s) {
	// 		string path = searching_in.Get(s);
	// 		if (GetGame().ConfigIsExisting(path)) {
    //             int itemQuantity = g_Game.ConfigGetInt(path);
    //             if (!itemQuantity) return 1;
	// 			return itemQuantity;
	// 		} else {
    //             Print(string.Format("Config path is not exist for some reasons (%1)", itemClassname));
    //         }
	// 	}

	// 	return 1;
	// }

    override int getItemAmount(ItemBase item) {
		Magazine mgzn = Magazine.Cast(item);
				
		int itemAmount = 0;
		if(item.IsMagazine()) {
			itemAmount = mgzn.GetAmmoCount();
		} else {
			itemAmount = QuantityConversions.GetItemQuantity(item);
            if (itemAmount == 0) return 1;
		}
		
		return itemAmount;
	}
}

