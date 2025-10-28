//
// Created by veida on 27/10/2025.
//

#ifndef ANIMALACTIVIDAD_AVE_H
#define ANIMALACTIVIDAD_AVE_H

#endif //ANIMALACTIVIDAD_AVE_H

#include "Animal.h"

class Ave : public Animal {
public:
    bool vuela;
    bool cresta;
    string colorPlumas;

    Ave() {
        cout << "Se ha creado un Ave\n";
    }

    void solicitar() {
        Animal::solicitar();
        cout << "vuela? (1=Sí, 0=No): ";
        cin >> vuela;
        cout << "tiene cresta? (1=Sí, 0=No): ";
        cin >> cresta;
        cout << "Color de plumas: ";
        cin >> colorPlumas;
    }

    void volar() {
        if (vuela)
            cout << especie << " volando\n";
        else
            cout << especie << " no puede volar\n";
    }

    void aterrizar() {
        cout << especie << " ha aterrizado\n";
    }

    ~Ave() {
        cout << "de4d el Ave\n";
    }
};
