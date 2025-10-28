//
// Created by veida on 27/10/2025.
//

#ifndef ANIMALACTIVIDAD_ANIMAL_H
#define ANIMALACTIVIDAD_ANIMAL_H

#endif //ANIMALACTIVIDAD_ANIMAL_H
#include <iostream>
using namespace std;

class Animal {
public:
    string color;
    string especie;
    string habitad;
    float peso;

    Animal() {
        cout << "Se ha creado un Animal\n";
    }

    void solicitar() {
        cout << "Color: ";
        cin >> color;
        cout << "Especie: ";
        cin >> especie;
        cout << "Habitat: ";
        cin >> habitad;
        cout << "Peso: ";
        cin >> peso;
    }

    void dormir() {
        cout << especie << " durmiendo\n";
    }

    void comer() {
        cout << especie << " comiendo\n";
    }

    void moverse() {
        cout << especie << " se ta moviendo\n";
    }

    ~Animal() {
        cout << "de4d Animal\n";
    }
};
