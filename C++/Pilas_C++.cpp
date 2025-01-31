#include <iostream>
using namespace std;

struct Pila {
    int tope;
    int elementos[10];

    Pila() { tope = -1; }

    void CrearPila(int n_elementos) {
        if (n_elementos > 10) {
            cout << "El numero de elementos no puede ser mayor de 10." << endl;
            return;
        }
        tope = n_elementos - 1;
        for (int i = 0; i < n_elementos; i++) {
            cout << "Ingrese el elemento " << i + 1 << ": ";
            cin >> elementos[i];
        }
    }

    void AgregarValor() {
        if (tope >= 9) {
            cout << "La pila esta llena, no se puede agregar mas elementos." << endl;
            return;
        }
        cout << "Ingrese el nuevo valor: ";
        tope++;
        cin >> elementos[tope];
    }

    void QuitarFila() {
        if (tope == -1) {
            cout << "La pila esta vacia, no hay elementos para quitar." << endl;
            return;
        }
        cout << "Elemento eliminado: " << elementos[tope] << endl;
        tope--;
    }

    void VerSiPilaEstaLlena() {
        if (tope == 9) {
            cout << "La pila esta llena." << endl;
        } else {
            cout << "La pila no esta llena." << endl;
        }
    }

    void VerUltimaPosicion() {
        if (tope == -1) {
            cout << "La pila esta vacia." << endl;
        } else {
            cout << "Ultima posicion ocupada: " << tope << " con valor " << elementos[tope] << endl;
        }
    }
};

int main() {
    Pila miPila;
    int n_elementos;
    int opc;

    cout << "Ingrese el nnmero de elementos de la pila: ";
    cin >> n_elementos;
    miPila.CrearPila(n_elementos);

    do {
        cout << "\nBienvenido al menu, ingrese la opción que desee realizar:" << endl;
        cout << "1. Ver si la pila esta llena." << endl;
        cout << "2. Agregar Valor." << endl;
        cout << "3. Quitar valor." << endl;
        cout << "4. Ver ultima posicion." << endl;
        cout << "5. Salir" << endl;
        cout << "Opción: ";
        cin >> opc;

        switch (opc) {
            case 1: miPila.VerSiPilaEstaLlena();
                    break;
            case 2: miPila.AgregarValor();
                    break;
            case 3: miPila.QuitarFila();
                    break;
            case 4: miPila.VerUltimaPosicion();
                    break;
            case 5: cout << "Hasta luego." << endl;
                    break;
            default: cout << "Ingrese una opción valida." << endl;
        }
    } while (opc != 5);
    
    return 0;
}
