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


