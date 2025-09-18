// JeuAventure.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//
#include "Quete.h"
#include "Aventurier.h"
#include <iostream>
using namespace std;
int main()
{
	
	Aventurier monAventurier();

		cout << "Lancement du jeu d'aventure !" << endl;
	
		for (int i = 0; i < 12; i++) {
			Quete queteAleatoire;
			//int nivAventurier = monAventurier.getNiv();
			//Niveau difficulteDeLaQuete = queteAleatoire.getDifficulte();
			//int nivRequis = queteAleatoire.getNivMin(difficulteDeLaQuete);
			//if (nivAventurier >= nivRequis) {
				cout << "\n--- Quete numero " << i + 1 << " ---" << endl;
				cout << queteAleatoire.to_string() << endl;

			//}
	

		}

		return 0;
	
}
/* Le bout en commentaire est que mon programme ne fonctionne pas
si il ne sont pas en commentaire, mais voici ma reflexion pour monAventurier */

