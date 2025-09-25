/*monfichier3a.cpp : Ex3a Devoir1 CSI2772A*/

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


/* Fonction saisieTab pour saisir les valeurs de votre tableau
**
*/
vector<int> saisieTab() {
	int taille;
	cout << " Entrer la taille de votre tableau: ";
	cin >> taille;
	vector<int> res(taille, 0);
	cout << " Saisir les valeurs de votre tableau: \n";
	for (int i = 0; i < taille; i++) {
		cout << " val[ " << i << "] =";
		cin >> res[i];
	}
	cout << "\n";
	return res;
}


/* Fonction de selection rechercheIndex qui renvoie l'indice de la valeur max d'un tableau
**
*/
int rechercheIndex(vector<int> T, int imax) {
	if (T.size() < imax - 1) {
		cout << "Erreur ! Tableau trop petit ! " << endl;
		return -1;
	}
	int res = 0;
	for (int i = 1; i <= imax;i++)
		if (T[i] > T[res]) res = i;
	return res;
}

/* Fonction trier avec Passage par valeur
**
*/ 
vector<int> trier(vector<int> T) {
	vector<int> original = T;
	vector<int> tabTrie;
	
	int i;
	while (original.size() > 1) {
		i = rechercheIndex(original, original.size());
		tabTrie.push_back(original[i]);
		original.erase(original.begin() + i);
	}
	if (original.size() == 1) {
		tabTrie.push_back(original[0]);
	}
	reverse(tabTrie.begin(), tabTrie.end());
	return tabTrie;
}

/* Fonction principale main
**
*/
int main() {
	vector<int> tab;
	vector<int> tabTrie;
	tab = saisieTab();
	tabTrie = trier(tab);
	cout << tabTrie.size() << endl;
	// cout << "Les valeurs de mon tableau sont : ";
	// for (int i = 0; i < tab.size(); i++) {
	// 	cout << "\n" << tab[i];
	// }
	// cout << "Les valeurs de mon tableau trie sont : ";
	// for (int i = 0; i < tabTrie.size(); i++) {
	// 	cout << "\n" << tabTrie[i];
	// }
}



