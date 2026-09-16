#include <iostream>
using namespace std;

// Clase NodoDoble
class NodoDoble {
public:
    int dato;
    NodoDoble* adelante;
    NodoDoble* atras;

    NodoDoble(int t) {
        dato = t;
        adelante = atras = nullptr;
    }
};

// Clase ListaDoble
class ListaDoble {
private:
    NodoDoble* cabeza;

public:
    ListaDoble() {
        cabeza = nullptr;
    }
	NodoDoble* getCabeza() const {
    return cabeza;
	}	
    void insertarCabeza(int entrada) {
        NodoDoble* nuevo = new NodoDoble(entrada);
        nuevo->adelante = cabeza;
        if (cabeza != nullptr)
            cabeza->atras = nuevo;
        cabeza = nuevo;
    }

    // Insertar después de un nodo dado
    void insertaDespues(NodoDoble* anterior, int entrada) {
        if (anterior == nullptr) return;
        NodoDoble* nuevo = new NodoDoble(entrada);
        nuevo->adelante = anterior->adelante;
        if (anterior->adelante != nullptr)
            anterior->adelante->atras = nuevo;
        anterior->adelante = nuevo;
        nuevo->atras = anterior;
    }

    // Insertar al final
    void insertarFinal(int entrada) {
        NodoDoble* nuevo = new NodoDoble(entrada);
        if (cabeza == nullptr) {
            cabeza = nuevo;
        } else {
            NodoDoble* temp = cabeza;
            while (temp->adelante != nullptr)
                temp = temp->adelante;
            temp->adelante = nuevo;
            nuevo->atras = temp;
        }
    }

    // Eliminar un nodo 
    void eliminar(int entrada) {
        NodoDoble* actual = cabeza;
        while (actual != nullptr && actual->dato != entrada) {
            actual = actual->adelante;
        }

        if (actual == nullptr) return; // No encontrado

        if (actual->atras != nullptr)
            actual->atras->adelante = actual->adelante;
        else
            cabeza = actual->adelante; // cabeza

        if (actual->adelante != nullptr)
            actual->adelante->atras = actual->atras;

        delete actual;
    }

    // Mostrar la lista
    void mostrar() const {
        NodoDoble* temp = cabeza;
        while (temp != nullptr) {
            cout << temp->dato << " ";
            temp = temp->adelante;
        }
        cout << endl;
    }

    // liberar memoria
    ~ListaDoble() {
        NodoDoble* actual = cabeza;
        while (actual != nullptr) {
            NodoDoble* siguiente = actual->adelante;
            delete actual;
            actual = siguiente;
        }
    }
};

int main() {
    ListaDoble lista;

    lista.insertarCabeza(13);
    lista.insertarCabeza(22);
    lista.insertarCabeza(19);

    lista.insertarFinal(99);
    lista.insertarFinal(100);

    cout << "Lista actual: ";
    lista.mostrar();

    // Insertar después del segundo nodo
    NodoDoble* segundo = lista.getCabeza()->adelante;
    lista.insertaDespues(segundo, 27);
    cout<<"Lista con elemento insertado: ";

    lista.mostrar();
    lista.eliminar(99);
    cout<<"Lista con elemento eliminado: ";
    lista.mostrar();

    return 0;
}

