// Television.h
#include <iostream>

using namespace std;

class Television {
    
public:
    void Allumer();
    void Eteindre();
    void setVolume(int vol);
    void ChangerDeChaine(int c);
    int GetVolume();
    // Constructeur
    Television(string marque);

private:
    int chaine;
    bool estAllume;
    string marque;
    int volume;
};