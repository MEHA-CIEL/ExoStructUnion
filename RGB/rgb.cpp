#include <iostream>
#include <cstring> // Nécessaire pour strcpy_s

using namespace std;

// --- DÉFINITIONS DES TYPES ---
enum EEtat {
    VIDE,
    PALETTE,
    ROULEAU
};

struct SPalette {
    int poids;
    char reference[20]; // 19 caractères max + '\0'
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

// --- PROGRAMME PRINCIPAL ---
int main() {
    cout << "Programme Transgerbeur" << endl;

    // 1. Déclarer et initialiser un rouleau ro1
    SRouleau ro1 = { 10.5f, 101 };

    // 2. Déclarer une palette pa1 et donner des valeurs aux membres
    SPalette pa1;
    pa1.poids = 500;
    strcpy_s(pa1.reference, "REF-PAL-001");

    // 3. Déclarer et initialiser un état etatC1 à la valeur vide
    EEtat etatC1 = VIDE;

    // 4. Déclarer et initialiser un contenu cont avec pa1, puis lui affecter ro1
    UContenu cont;
    cont.palette = pa1;
    cont.rouleau = ro1; // Écrase pa1 en mémoire (principe de l'union)

    // 5. Déclarer un casier c1, lui affecter pa1, l'état qui convient et les coordonnées 2,3
    SCasier c1;
    c1.px = 2;
    c1.py = 3;
    c1.etat = PALETTE;
    c1.contenu.palette = pa1;

    // 6. Déclarer et initialiser un casier c2 avec une palette
    SCasier c2 = { 1, 4, PALETTE, { pa1 } };

    // 7. Déclarer un tableau de casiers contenant c1 à l'indice 0 et c2 à l'indice 2
    SCasier tabCasier[9];
    tabCasier[0] = c1;
    tabCasier[2] = c2;

    return 0;
}
