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
	Niveau difficulte;
public:
	Quete();
	~Quete();

	Niveau getDifficulte();

	
	int getNivMin(Niveau niveau);
	int getRecompense(Niveau niveau );
	int getExp(Niveau niveau);

	int genererNbr(int min, int max);


	virtual std::string to_string();
};

