#pragma once
#include <vector>
#include<string>
#include "Quete.h"
using std::string;
using namespace std;
class Aventurier
{
private:
	int niveau;
	std::vector < Quete*> tabQuete;
public:
	Aventurier(int niv);
	~Aventurier();

	void afficherQuete();
	void ajouterQuete(Quete* quete);
	int getNiv() const;

	
};

