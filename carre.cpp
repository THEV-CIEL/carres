#include <iostream>
#include "Carre.h"

using namespace std;

void Carre::Setsx(int sx1) {
    sx = sx1;
}

void Carre::Setsy(int sy1) {
    sy = sy1;
}

void Carre::Setcote(int cote1) {
    cote = cote1;
}

void Carre::Afficher() {
    cout << "Caracteristiques du carre :" << endl;
    cout << "Position X : " << sx << endl;
    cout << "Position Y : " << sy << endl;
    cout << "Longueur du cote : " << cote << endl;
}

int Carre::Getsx() {
    
    return sx;
    
}

int Carre::Getsy() {
    
    
    return sy;
    
}

int Carre::GetCote() {
    
    return cote;


}

