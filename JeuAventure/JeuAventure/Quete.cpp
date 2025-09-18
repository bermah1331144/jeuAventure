#include "Quete.h"
#include <random>
#include <ctime>
Quete::Quete()
{
	nom = "Quete va me tuer";
	Niveau niveauQuete = getDifficulte();
	nivMin = getNivMin(niveauQuete);
	recompenseOr = getRecompense(niveauQuete);
	expRecu = getExp(niveauQuete);
}
Quete::~Quete()
{

}
int Quete::genererNbr(int min, int max) {
	static std::mt19937 mt(static_cast<unsigned int>(time(nullptr)));
	std::uniform_int_distribution<int> dist(min, max);
	return dist(mt);
}
int genererNbr(int min, int max);
Niveau Quete::getDifficulte() {
	int randomPercentage = genererNbr(1, 100);
	if (randomPercentage <= 75) {         
		return Niveau::Facile;
	}
	else if (randomPercentage <= 15) {  
		return Niveau::Moyen;
	}
	else {                              
		return Niveau::Difficile;
	}
	
}
int Quete::getRecompense(Niveau niveau) {
	int valeurRecompense=0;
	switch (niveau) {
	case Niveau::Facile:
		valeurRecompense = genererNbr(100, 1000);
		break;
	
	case Niveau::Moyen:
		valeurRecompense = genererNbr(100, 5000);
		break;


	case Niveau::Difficile:
		valeurRecompense = genererNbr(5000, 35000);
		break;
		

	}
	return valeurRecompense;
}
int Quete::getNivMin(Niveau niveau) {
	int nivMin=0;
	switch (niveau) {
	case Niveau::Facile:
		nivMin = genererNbr(1, 10);
		break;

	case Niveau::Moyen:
		nivMin = genererNbr(10,25);
		break;

	case Niveau::Difficile:
		nivMin = genererNbr(22,99);
		break;
		
	}
	return nivMin;
}

int Quete::getExp(Niveau niveau) {
	int expRecuVal=0;
	switch (niveau) {
	case Niveau::Facile:
		expRecu = genererNbr(100,2000);
		break;

	case Niveau::Moyen:
		expRecu = genererNbr(2000,4000);
		break;;

	case Niveau::Difficile:
		expRecu = genererNbr(4000,14000);
		break;
	}
	return expRecu;
}
inline int genererNbr(int min, int max) {

	return (rand() % (max - min + 1)) + min;
}

std::string Quete::to_string() {
	std::string info;
	info.append("Nom: " + nom + "\n");
	info.append("Niveau Minimum: " + std::to_string(nivMin) + "\n");
	info.append("Recompense (Or): " + std::to_string(recompenseOr) + "\n");
	info.append("Experience Recue: " + std::to_string(expRecu) + "\n");

	return info;

	
}