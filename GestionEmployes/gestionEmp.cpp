#include <iostream>
#include <string>

using namespace std;

// Commit #7 : Structure pour les dates
struct Date {
    int jour;
    int mois;
    int annee;
};

// Commit #8 : Structure pour les employés
struct Employe {
    string nom;
    string prenom;
    Date dateEmbauche;
    Date datePriseFonction;
};

// Commit #10 : Fonction pour la saisie (passage par référence avec &)
void saisirEmploye(Employe& e) {
    cout << "Nom : ";
    cin >> e.nom;

    cout << "Prenom : ";
    cin >> e.prenom;

    cout << "Date d'embauche (jj mm aaaa) : ";
    cin >> e.dateEmbauche.jour >> e.dateEmbauche.mois >> e.dateEmbauche.annee;

    cout << "Date de prise de fonction (jj mm aaaa) : ";
    cin >> e.datePriseFonction.jour >> e.datePriseFonction.mois >> e.datePriseFonction.annee;

}
// Commit #11 : Fonction pour l'affichage
void afficherEmploye(const Employe& e) {
    cout << "\n--- Fiche Employe ---" << endl;
    cout << "Nom               : " << e.nom << endl;
    cout << "Prenom            : " << e.prenom << endl;
    cout << "Date d'embauche   : " << e.dateEmbauche.jour << "/" << e.dateEmbauche.mois << "/" << e.dateEmbauche.annee << endl;
    cout << "Prise de fonction : " << e.datePriseFonction.jour << "/" << e.datePriseFonction.mois << "/" << e.datePriseFonction.annee << endl;
}

// Programme principal (Commit #12 et final)
int main() {
    Employe emp;

    saisirEmploye(emp);
    afficherEmploye(emp);

    return 0;
}


