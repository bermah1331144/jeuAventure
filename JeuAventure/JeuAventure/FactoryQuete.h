#pragma once
#include "Quete.h"
using std::string;
class FactoryQuete
{
public:
	static Quete* getRamdomQuete();

	int genererNbr(int min, int max);
};

