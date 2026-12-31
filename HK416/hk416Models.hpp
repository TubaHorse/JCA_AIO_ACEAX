class jca_hk416 {
	label = "HK416 5.56 mm";
	options[] = {"camo","barrel"};
	class camo: JCA_colorBase{};
	class barrel {
		label="Barrel Length";
		values[] = {"Standard","CQB"};
		changeingame = 0;
		alwaysselectable = 1;
	};
};