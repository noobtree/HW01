#include "Stat.h"
#include <iostream>

void Stat::PrintStat(void) const {
	std::cout << "----------------- ½ºÅÝ Á¤º¸ ----------------------" << std::endl;
	std::cout << "Level : " << level << std::endl;
	for (int i = 0; i < statTypeCount; ++i) {
		std::cout << arrStatName[i] << " : " << arrStatValue[i] << std::endl;
	}
	std::cout << " --------------------------------------------------" << std::endl;
}
