#include <iostream>
#include "Ave.h"
#include "Felino.h"
#include "Canino.h"
using namespace std;

int main() {
    int opcion;

    cout << "clasificacion de animales\n";
    cout << "1. Ave\n";
    cout << "2. Felino\n";
    cout << "3. Canino\n";
    cout << "Elige una opción: ";
    cin >> opcion;

    if (opcion == 1) {
        Ave *a = new Ave();
        a->solicitar();
        a->volar();
        a->aterrizar();
        a->dormir();
        delete a;
    }
    else if (opcion == 2) {
        Felino *f = new Felino();
        f->solicitar();
        f->cazar();
        f->arañar();
        f->saltar();
        delete f;
    }
    else if (opcion == 3) {
        Canino *c = new Canino();
        c->solicitar();
        c->jugar();
        c->moverse();
        delete c;
    }
    else {
        cout << "Opción no válida\n";
    }

    cout << "\nPrograma finalizado.\n";
    return 0;
}
