#include "Config.h"

int ConfigClass::RandomGen(TypeGen num)
{
	std::random_device rd;

	std::mt19937 gen(rd());

	int randNum{};

	if (num == TypeGen::NearWhiteGen)
	{
		std::uniform_int_distribution<int> nearWhite(245, 255);

		randNum = nearWhite(gen);
	}

	return randNum;
}
