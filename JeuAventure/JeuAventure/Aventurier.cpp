#include "Aventurier.h"
#include "Quete.h"
#include<string>
#include <iostream>
using namespace std;
Aventurier::Aventurier(int _niv) {

}
Aventurier::~Aventurier() {

}
void Aventurier::ajouterQuete(Quete* quete) {
	if (quete != nullptr) {
		tabQuete.push_back(quete);
	}
}
void Aventurier:: afficherQuete()
{
    cout << "Voici les quetes disponible" << endl;
    if (tabQuete.empty()) {
        cout << "Aucune quete pour le moment." << endl;
    }
    else {
        
        for (Quete* quetePtr : tabQuete) {
            cout << quetePtr->to_string() << endl;
        }
    }
}
int Aventurier::getNiv() const {
    return niveau;
}