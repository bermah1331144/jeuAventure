#pragma once
#include <string>
using std::string;
	enum class Niveau {
		Facile,
		Moyen,
		Difficile
	};
class Quete
{

protected:
	string nom;
	int nivMin;
	int recompenseOr;
	int expRecu;

public:
	Quete(string nom, int nivMin, int recompenseOr, int expRecu);
	~Quete();

	int getDifficulte();
	int getNivMin(Niveau niveau);
	int getRecompense(Niveau niveau );
	int getExp();

	int genererNbr(int min, int max);


	virtual std::string to_string();
};

