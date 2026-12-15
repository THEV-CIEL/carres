#ifndef CARRE_H
#define CARRE_H

class Carre {
private:
    int sx;   
    int sy;   
    int cote; 

public:
    /*
     Fonction : Affecte la valeur de l'attribut sx
     Paramètre en entrée : sx1 coordonnée X
     Paramètre en sortie : Aucun
     Valeur de retour : Aucune
     */
    void Setsx(int sx1);

    /*
     Fonction : Affecte la valeur passée en paramètre à l'attribut sy
     Paramètre en entrée : sy1 coordonnée Y
     Paramètre en sortie : Aucun
     Valeur de retour : Aucune
     */
    void Setsy(int sy1);

    /*
     Fonction : Affecte la valeur passée en paramètre à l'attribut cote
     Paramètre en entrée : cote1 longueur du côté
     Paramètre en sortie : Aucun
     Valeur de retour : Aucune
     */
    void Setcote(int cote1);

    /*
     Fonction : Affiche le carre
     Paramètre en sortie : Aucun
     Valeur de retour : Aucune
     */
    void Afficher();


    /*
     Fonction : Affiche sx
     Paramètre en sortie : Aucun
     Valeur de retour : sx
     */
    int Getsx();

    /*
     Fonction : Affiche sy
     Paramètre en sortie : Aucun
     Valeur de retour : sy
     */
    int Getsy();


    /*
     Fonction : Affiche le cote
     Paramètre en sortie : Aucun
     Valeur de retour : cote
     */
    int GetCote();
};

#endif 