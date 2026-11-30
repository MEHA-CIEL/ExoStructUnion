#include <iostream>
#include <cstring> 

using namespace std;


enum EEtat {
    VIDE,
    PALETTE,
    ROULEAU
};

struct SPalette {
    int poids;
    char reference[20]; 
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

    
    SRouleau ro1 = { 10.5f, 101 };

    
    SPalette pa1;
    pa1.poids = 500;
    strcpy_s(pa1.reference, "REF-PAL-001");

    
    EEtat etatC1 = VIDE;

    
    UContenu cont;
    cont.palette = pa1;
    cont.rouleau = ro1; 

    
    SCasier c1;
    c1.px = 2;
    c1.py = 3;
    c1.etat = PALETTE;
    c1.contenu.palette = pa1;

    
    SCasier c2 = { 1, 4, PALETTE, { pa1 } };

    
    SCasier tabCasier[9];
    tabCasier[0] = c1;
    tabCasier[2] = c2;

    cout << "--- Tailles en memoire (octets) ---" << endl;
    cout << "Taille de ro1 (SRouleau) : " << sizeof(ro1) << " octets" << endl;
    cout << "Taille de pa1 (SPalette) : " << sizeof(pa1) << " octets" << endl;
    cout << "Taille de etatC1 (EEtat) : " << sizeof(etatC1) << " octets" << endl;
    cout << "Taille de cont (UContenu) : " << sizeof(cont) << " octets" << endl;
    cout << "Taille de c1 (SCasier) : " << sizeof(c1) << " octets" << endl;
    cout << "Taille de c2 (SCasier) : " << sizeof(c2) << " octets" << endl;
    cout << "Taille de tabCasier (SCasier[9]) : " << sizeof(tabCasier) << " octets" << endl;

    return 0;
}

   