/*monfichier2.cpp : Ex2 Devoir1 CSI2772A*/

#include "monfichier1.h"

int  main(void) {
	char choix;
	int nvolume = 0;		//nombre de fois que la fonction volume a été lancee
	int nsurface = 0;		//nombre de fois que la fonction surface a été lancee
	double rayon, hauteur;

	while (1)
	{
		choix = menu();
		switch (choix)
		{
		case '1':	cout << endl << "Calcul de la surface :" << endl;
			cout << "Donnez le rayon: ";
			cin >> rayon;
			nsurface = surface(rayon);
			break;

		case '2':	cout << endl << "Calcul du volume :" << endl;
			cout << "Donnez le rayon: ";
			cin >> rayon;
			cout << "Donnez la hauteur: ";
			cin >> hauteur;
			nvolume = volume(rayon, hauteur);
			break;

		case '3':cout << endl << "Sortie du programme" << endl;
			cout << "La fonction volume a ete lancee " << nvolume << " fois" << endl;
			cout << "La fonction surface a ete lancee " << nsurface << " fois" << endl;
			exit(0);

		default: break;
		}
	}
}


/*Fonction surface : Fonction qui calcule la surface d'un disque                                                       
/* Donnees en entree: le rayon (variable ray) et la hauteur (variable haut)                       
/* Donnee en sortie: le nombre d'execution de la fonction (variable nbrSurface)              
/* Le resultat est affiche dans la fonction                                                                         
**
*/

int surface(double const& ray)	//"double const" car la variable ray n'est pas modifiee
{
	static int nbrSurface = 0;	//"static" pour conserver la valeur nbrSurface au fil des executions
	cout << "La surface est: " << Pi * ray * ray << endl;
	nbrSurface++;

	return(nbrSurface);
}

/*Fonction volume: Fonction qui calcule le volume d'un cylindre                                                          
/* Donnees en entree: le rayon (variable ray) et la hauteur (variable haut)                      
/* Donnee en sortie: le nombre d'execution de la fonction (variable nbrVol)                         
/* Le resultat est affiche dans la fonction                                                                            
**/

int volume(double const& ray, double const& haut) //"double const" car ray et haut ne sont  pas modifiees	
{
	static int nbrVol = 0;	//"static" pour conserver la valeur nbrVol au fil des executions
	cout << "Le volume est: " << Pi * ray * ray * haut << endl;
	nbrVol++;
	return(nbrVol);
}

/*Fonction menu() : Fonction qui affiche un menu d'option et retourne l'option choisie
*
*/

char menu(void)
{
	char choix;

	cout << endl;
	cout << "Que souhaitez vous faire ?:" << endl;
	cout << "\t-Calculer la surface du disque de rayon (Tapez 1)" << endl;
	cout << "\t-Calculer le volume du cylindre de rayon et hauteur (Tapez 2)" << endl;
	cout << "\t-Quittez le programme (Tapez 3)" << endl;
	cout << "Votre choix: ";
	cin >> choix;

	return(choix);
}

