#include "Inventory.h"
#include <iostream>

void Inventory::PrintInventory(void) const {
	std::cout << "--------------- 인벤토리 정보 --------------------" << std::endl;
	for (int i = 0; i < potionTypeCount; ++i) {
		std::cout << arrPotionName[i] << "  " << arrPotionCount[i] << "개" << std::endl;
	}
	std::cout << " --------------------------------------------------" << std::endl;
}
