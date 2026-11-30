#include <iostream>

using namespace std;


enum EEtat {
    VIDE,
    PALETTE,
    ROULEAU
};


struct SPalette {
    int poids;
    char reference; 
};


struct SRouleau {
    float longueur;
    int numero;
};


union UContenu {
    SPalette palette;
    SRouleau rouleau;
};


struct SCasier {
    int px;
    int py;
    EEtat etat;
    UContenu contenu;
};



int main() {
    cout << "Programme Transgerbeur" << endl;

    SPalette palette;
    SRouleau rouleau;
    SCasier casier;
    SCasier tabCasier;

    return 0;
}
