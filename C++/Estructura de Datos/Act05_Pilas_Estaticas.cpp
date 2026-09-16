#include <iostream>
#include <stack>

using namespace std;

struct PilaEstructurada {
    stack<string> pila;
    int max_size;

    PilaEstructurada(int size) {
        max_size = size;
    }

    void evaluarVacia() {
        if (pila.empty()) {
            cout << "La pila esta vacia." << endl;
        } else {
            cout << "La pila no esta vacia." << endl;
        }
    }

    void evaluarLlena() {
        if (pila.size() >= max_size) {
            cout << "La pila esta llena." << endl;
        } else {
            cout << "La pila no esta llena." << endl;
        }
    }

    void llenarPila() {
        if (pila.size() < max_size) {
            pila.push("1");
    		pila.push("2");
    		pila.push("3");
    		pila.push("4");
    		cout << "Se han agregado elementos a la pila." << endl;
        } else {
            cout << "No se pueden agregar mas elementos." << endl;
        }
    }

    void vaciarPila() {
        if (!pila.empty()) {
            pila.pop();
            cout << "Se ha eliminado el ultimo elemento de la pila." << endl;
        } else {
            cout << "La pila ya esta vacía, no se puede eliminar mas elementos." << endl;
        }
    }

    void mostrarElemento() {
        if (!pila.empty()) {
            cout << "ultimo elemento de la pila: " << pila.top() << endl;
        } else {
            cout << "La pila está vacia, no hay elementos para mostrar." << endl;
        }
    }
    void mostrarTamano() {
        cout << "Elementos en la pila: " << pila.size() << "/" << max_size << endl;
    }
};

int main() {
    int ocp;
    char loop;
    PilaEstructurada Pila(4);
    do {
        cout << "Pilas estructuradas" << endl;
        cout << "1. Evaluar si la pila esta vacia." << endl;
        cout << "2. Evaluar si la pila esta llena." << endl;
        cout << "3. Llenar elementos de la pila." << endl;
        cout << "4. Vaciar un elemento de la pila." << endl;
        cout << "5. Mostrar el ultimo elemento de la pila." << endl;
        cout << "6. Mostrar el tamano de la pila." << endl;
        cout << "Que funcion desea realizar?" << endl;
        cin >> ocp;

        switch (ocp) {
            case 1:
                Pila.evaluarVacia();
                break;
            case 2:
                Pila.evaluarLlena();
                break;
            case 3:
                Pila.llenarPila();
                break;
            case 4:
                Pila.vaciarPila();
                break;
            case 5:
                Pila.mostrarElemento();
                break;
            case 6:
            	Pila.mostrarTamano();
            	break;
            default:
                cout << "Esa opcion no existe." << endl;
        }

        cout << "Desea realizar otra funcion? (y/n) " << endl;
        cin >> loop;

    } while (loop == 'y' || loop == 'Y');

    return 0;
}

