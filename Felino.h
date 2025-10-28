//
// Created by veida on 27/10/2025.
//

#ifndef ANIMALACTIVIDAD_FELINO_H
#define ANIMALACTIVIDAD_FELINO_H

#endif //ANIMALACTIVIDAD_FELINO_H
#include "Animal.h"

class Felino : public Animal {
public:
    string tamaño;
    string pelaje;

    Felino() {
        cout << "Se ha creado un Felino\n";
    }

    void solicitar() {
        Animal::solicitar();
        cout << "Tamaño (pequeño, mediano, grande): ";
        cin >> tamaño;
        cout << "Tipo de pelaje: ";
        cin >> pelaje;
    }

    void cazar() {
        cout << especie << "  cazando\n";
    }

    void arañar() {
        cout << especie << "  arañando\n";
    }

    void saltar() {
        cout << especie << "  saltando\n";
    }

    ~Felino() {
        cout << "de4d Felino\n";
    }
};
