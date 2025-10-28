
#ifndef ANIMALACTIVIDAD_CANINO_H
#define ANIMALACTIVIDAD_CANINO_H

#endif //ANIMALACTIVIDAD_CANINO_H

#include "Animal.h"

class Canino : public Animal {
public:
    string raza;
    bool pedigree;

    Canino() {
        cout << "Se ha creado un Canino\n";
    }

    void solicitar() {
        Animal::solicitar();
        cout << "Raza: ";
        cin >> raza;
        cout << "Tiene pedigree? (1=Sí, 0=No): ";
        cin >> pedigree;
    }

    void jugar() {
        cout << especie << " ta jugando\n";
    }

    ~Canino() {
        cout << "de4d Canino\n";
    }
};

// ------------------- Clase Mila -------------------
class Mila : public Canino {
public:
    Mila() {
        cout << "Se ha creado Mila (Canino)\n";
    }

    void solicitar() {
        Canino::solicitar();
    }

    void ladrar() {
        cout << especie << " (Mila) está ladrando feliz\n";
    }

    ~Mila() {
        cout << "de4d Mila\n";
    }
};

// ------------------- Clase Winnie -------------------
class Winnie : public Canino {
public:
    Winnie() {
        cout << "Se ha creado Winnie (Canino)\n";
    }

    void solicitar() {
        Canino::solicitar();
    }

    void correr() {
        cout << especie << " (Winnie) está corriendo\n";
    }

    ~Winnie() {
        cout << "de4d Winnie\n";
    }
};

// ------------------- Clase Cloy -------------------
class Cloy : public Canino {
public:
    Cloy() {
        cout << "Se ha creado Cloy (Canino)\n";
    }

    void solicitar() {
        Canino::solicitar();
    }

    void olfatear() {
        cout << especie << " (Cloy) ta olfateando\n";
    }

    ~Cloy() {
        cout << "de4d Cloy\n";
    }
};
