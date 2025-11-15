
#include <iostream>
#include <exception>   
using namespace std;

  class Test {
public:
    static int tableau[];
public:
    static int division(int indice, int diviseur) {
        if (indice < 0 || indice >= 10) //indice negatif ou il dépasse la taille du tab
            throw exception();     
        if (diviseur == 0)    //le diviseur doit etre différent d'une valeur nulle
            throw exception();     
        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;

    try {
        cout << "Entrez l’indice de l’entier à diviser :" << endl;
        cin >> x;
        cout << "Entrez le diviseur :" << endl;
        cin >> y;
        cout << "Le résultat de la division est :" << endl;
        cout << Test::division(x, y) << endl;
    }
    catch (exception& e) {
        cout<< "Une exception s'est produite. Arrêt du programme." << endl;
        return 1;
    }

    return 0;
}