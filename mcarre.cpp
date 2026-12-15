#include <iostream>
#include "Carre.h"

using namespace std;

int x;
int y;
int cote;


int main() {
    // Instanciation d'un objet monCarre
    Carre monCarre;

    // Modification des attributs à l'aide des mutateurs (Setters)
    cout << "entree x : ";
    cin >> x;
        
    monCarre.Setsx(x);

    cout << "entree y : ";
    cin >> y;
    monCarre.Setsy(y);

    cout << "entree cote : ";
    cin >> cote;
    monCarre.Setcote(cote);

    // Affichage le carré
    monCarre.Afficher();
    

    cout << "les gets : ";
    cout << "x : "<< monCarre.Getsx() << endl ;
    cout << "y : "<< monCarre.Getsy()<< endl;
    cout << "cote : "<< monCarre.GetCote() << endl;

    return 0;
}