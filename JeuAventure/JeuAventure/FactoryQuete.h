#pragma once
#include "Quete.h"
using std::string;
class FactoryQuete
{
public:
	static Quete* getRamdomQuete();

	enum class Niveau {
		Facile,
		Moyen,
		Difficile
	};
};

