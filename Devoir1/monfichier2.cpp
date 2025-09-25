#include "monfichier2.h"

/*
Question A: Expliquer en quelques mots ce que fait la fonction main donnée en Annexe A2.
La fonction main sert a avoir une loop qui demande continuellement des questions, pour obtenir l'input de l'utilisateur.
Ensuite, elle permet aussi d'appeler les fonctions necessaires pour calculer les surfaces et les volumes.
*/

char menu(void){
    char choix;
    cout << endl;
    cout << "Que souhaitez-vous faire ?:"  << endl;
    cout << "\t-Calculer la surface du disque de rayon (Tapez 1)" <<  endl;
    cout << "\t-Calculer le volume du cylindre de rayon et hauteur (Tapez 2)"  << endl;
    cout << "\t-Quittez le programme (Tapez 3)" << endl ;
    cout << "Votre choix: ";
    cin >> choix;
    return(choix);
}

int surface(double const& ray) {
    int n;
    cout << " La surface est: " << (ray*ray)*Pi << endl; //
    n++;
    return n;
}

int volume(double const& ray, double const& haut) {
    int m;
    cout << "Le volume est: " << Pi*(ray*ray)*haut << endl; //
    m++;
    return m;
}


int  main(void) {
    char choix;
    int nvolume = 0;
    int nsurface = 0;
    double rayon, hauteur;
    
    while (1)
    {
        choix = menu();
        switch (choix) {
            case '1':
                cout << endl << "Calcul de la surface :" << endl;
                cout << "Donnez le rayon: ";
                cin >> rayon;
                nsurface = surface(rayon);
                break;
            case '2':
                cout << endl << "Calcul du volume :" << endl;
                cout << "Donnez le rayon: ";
                cin >> rayon;
                cout << "Donnez la hauteur: ";
                cin >> hauteur;
                nvolume = volume(rayon, hauteur);
                break;
            case '3':
                cout << endl << "Sortie du programme" << endl;
                cout << "La fonction volume a ete lancee " << nvolume << " fois" << endl;
                cout << "La fonction surface a ete lancee " << nsurface << " fois" << endl;
                exit(0);

            default: break;
        }
    }
}
    