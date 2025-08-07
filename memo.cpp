#include <iostream>
#include <Television.h>

/*
 * Fonctions
 */

// Calcul des elements du tableau
void computeTable(int table, int output[10]) {
    for(int i = 0; i <= 10; i++) {
        output[i] = i * table;
    }
}

// Affichage du tableau (=> 4. Tableaux)
void afficherTableau(int output[10]) {
    for(int i = 0; i <= 10; i++) {
        std::cout << output[i] << std::endl;
    }
}

// Affichage du tableau (=> 7. Allocation dynamique)
void afficherTableau(int* array, int taille) {
    for(int i = 0; i < taille; i++) {
        std::cout << array[i] << std::endl;
    }
}

// Modification du nombre passe en parametres a l'aide d'un pointeur (=> 5. Pointeurs)
void modifier_nombre(int* nombre) {
    *nombre = 50;
}

// Affichage du nombre (=> 6. References)
void afficher_nombre(const int* nombre) {
    std::cout << *nombre << std::endl;
}

// Affichage du nombre (=> 6. References)
void afficher_nombre(const int& nombre) {
    std::cout << nombre << std::endl;
}

// Fonction qui retourne un pointeur sur un entier
int* fn_ptr() {
    return nullptr;
}

// Programme principal
int main() {

    /*
     * 1. Variables
     */
    
    //char texte = 'Exemple';
    int nombre_1 = 42;
    float nombre_2 = 4.2f;
    double nombre_3 = 5.0;

    // Afficher nombre_1
    std::cout << nombre_1 << std::endl;

    int a = 0;
    int b = 0;
    // Lire entier_1 & entier_2
    std::cin >> a >> b;
    // Additionner a et b
    std::cout << a + b << std::endl;

    // Demander l'age
    int age;
    std::cout << "Quel age avez-vous ?" << std::endl;
    std::cin >> age;
    // Tout enlever du flux d'entree
    std::cin.ignore();
    std::cout << "Vous etes " << (age < 18 ? "mineur" : "majeur") << std::endl;
    std::cin.ignore();
    std::cout << age << std::endl;
    std::cin.ignore();

    // Espace de nom de la bibliotheque standard ; cout (=console out) ; cin(=console input)
    // Ouvrir un flux ; >> << indique le sens du flux ; std::endl (=faire un saut de ligne)

    /*
     * 2. Conditions & Boucles
     */

    //bool condition = false;
    //if(condition == true) {
    //} else {
    //}

    for(int i = 0; i <= 10; i++) {
        std::cout << i << std::endl;
    }
    std::cin.ignore();

    int n = 0;
    // Tant que..
    while(n == 0) {
        std::cin >> n;
        std::cin.ignore();
    }

    // On entre au moins une fois dans la boucle
    // do {    
    // } while(n == 0)

    /*
     * 4. Tableaux
     */

    int table[10] = { 0 };
    //int table[10] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    computeTable(5, table);
    afficherTableau(table); 
    std::cin.ignore();

    /*
     * 5. Pointeurs
     */

    int nombre = 10;
    // Pointeur sur l'entier "nombre"
    int* p_nombre = &nombre;
    // Modification du nombre
    modifier_nombre(&nombre);
    modifier_nombre(p_nombre);
    std::cout << "Valeur du pointeur : " << p_nombre << std::endl;
    std::cout << "Valeur pointee : " << *p_nombre << std::endl;

    /*
     * 6. References
     */

    int nombre = 5;
    // Pointeur sur "nombre"
    int* p_nombre = &nombre;
    // Reference (=contient la valeur de "nombre")
    int& reference = nombre;

    // Un pointeur constant sur un entier constant
    const int* const ptr = nullptr;

    afficher_nombre(nombre);
    std::cin.ignore();

    /*
     * 7.1 Allocation dynamique
     */

    //int* pointeur = new int;
    //..
    //delete pointeur;

    int nombre = 0;
    std::cout << "Veuillez entrer un nombre" << std::endl;
    std::cin >> nombre;
    std::cin.ignore();
    
    // Tableau dynamique
    int* array = new int[nombre];
    // Initialisation du tableau
    for(int i = 0; i < nombre; i++) {
        array[i] = i;
    }
    // Affichage du tableau
    afficherTableau(array, nombre);
    // Desallouer la memoire
    delete[] array;
    std::cin.ignore();

    /*
     * 7.2 Allocation dynamique
     */
    
    int x = 10;
    int y = 10;

    int** grid = new int*[y];

    for(int i = 0; i < y; i++) {
        grid[i] = new int[x];
    }

    for(int i = 0; i < y; i++) {
        delete[] grid[i];
    }

    delete[] grid;
    

    /*
     * 8. Classes
     */

    // Notation classique
    Television TV("Samsung");
    TV.Allumer();
    TV.setVolume(10);
    // Notation avec un pointeur
    Television *TV_2 = new Television("Philips");
    TV_2->Allumer();

    return 0;
}