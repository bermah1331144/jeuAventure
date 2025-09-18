#include "FactoryQuete.h"
#include "Quete.h"
#include <random>


Quete* FactoryQuete::getRamdomQuete()
{
	int genererNbr(int min, int max);
	Quete* NouvelQuete = nullptr;
	
	int difficulteAleatoire = genererNbr(1, 100);

	if (difficulteAleatoire <= 70) {
		return ; // doit retourne facile qui est dans mon enum
	}
	else if (difficulteAleatoire <= 90) {
		return; //doit retourne moyen qui est dans mon enum
	}
	else {
		return; //doit returne difficile qui et dans mon enum
	}
}