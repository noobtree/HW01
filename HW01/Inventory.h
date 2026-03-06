#pragma once
#include <string>

class Inventory
{
public:
	const int potionTypeCount = 2;
	std::string arrPotionName[2] = { "HP Potion", "MP Potion" };
	int arrPotionCount[2] = { 5, 5 };

	void PrintInventory(void) const;
};

