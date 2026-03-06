#pragma once
#include <string>

class Stat
{
public:
	const int statTypeCount = 4;
	std::string arrStatName[4] = { "HP", "MP", "공격력", "방어력" };		// 스탯 이름 관리 배열
	int arrStatValue[4] = { 50,50,0,0 };		// 스탯 관리 배열
	size_t level = 1;		// 레벨

	void PrintStat(void) const;
};

