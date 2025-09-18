#include "Quete.h"
Quete::Quete(string _nom, int _nivMin, int _recompenseOr, int _expRecu): nom(_nom), nivMin(_nivMin), recompenseOr(_recompenseOr), expRecu(_expRecu)
{

}
Quete::~Quete()
{

}
int genererNbr(int min, int max);
int getRecompense(Niveau niveau) {
	switch (niveau) {
	case Niveau::Facile:
		int valeurRecompense = genererNbr(100, 1000);
		return valeurRecompense;
	
	case Niveau::Moyen:
		int valeurRecompense = genererNbr(100, 5000);
		return valeurRecompense;


	case Niveau::Difficile:
		int valeurRecompense = genererNbr(5000, 35000);
		return valeurRecompense;

	}
}
int getNivMin(Niveau niveau) {
	switch (niveau) {
	case Niveau::Facile:
		int NivMin = genererNbr(1, 10);
		return NivMin;

	case Niveau::Moyen:
		int NivMin = genererNbr(10,25);
		return NivMin;

	case Niveau::Difficile:
		int NivMin = genererNbr(22,99);
		return NivMin;
	}

}

int getExp(Niveau niveau) {
	switch (niveau) {
	case Niveau::Facile:
		int expRecu = genererNbr(100,2000);
		return expRecu;

	case Niveau::Moyen:
		int expRecu = genererNbr(2000,4000);
		return expRecu;

	case Niveau::Difficile:
		int expRecu = genererNbr(4000,14000);
		return expRecu;
	}
}
std::string Quete::to_string() {
	std::string info;
	info.append("Nom : " + nom + "\n");

	return info;
}