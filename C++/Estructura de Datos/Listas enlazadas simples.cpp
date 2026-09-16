#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo* siguiente;

    Nodo(int valor, Nodo* sig = nullptr) : dato(valor), siguiente(sig) {}
};

class Lista {
private: 
    Nodo* cabeza;
    Nodo* cola;

public:

    Lista() : cabeza(nullptr), cola(nullptr) {}

    /*insertar en la cabeza un elemento*/
    void InsertarCabezaLista(int entrada) {
        Nodo* nuevo = new Nodo(entrada, cabeza);
        cabeza = nuevo;
        if (cola == nullptr) { 
            cola = cabeza;
        }
    }

    /*insertar en la cola un elemento*/
    void InsertarUltimo(int entrada) {
        Nodo* nuevo = new Nodo(entrada);
        if (cola == nullptr) { 
            cabeza = cola = nuevo;
        } else {
            cola->siguiente = nuevo;
            cola = nuevo;
        }
    }

    /*Insertar elemento entre dos nodos de la lista*/
    void InsertarLista(Nodo* anterior, int entrada) {
        if (anterior == nullptr) {
            InsertarCabezaLista(entrada);
            return;
        }
        Nodo* nuevo = new Nodo(entrada, anterior->siguiente);
        anterior->siguiente = nuevo;
        if (anterior == cola) { 
            cola = nuevo;
        }
    }

    Nodo* BuscarNodo(int valor) {
        Nodo* temp = cabeza;
        while (temp != nullptr) {
            if (temp->dato == valor) {
                return temp;
            }
            temp = temp->siguiente;
        }
        return nullptr;
    }

    void mostrar() {
        Nodo* temp = cabeza;
        while (temp) {
            cout << temp->dato << " -> ";
            temp = temp->siguiente;
        }
        cout << "NULL" << endl;
    }


    ~Lista() {
        Nodo* actual = cabeza;
        while (actual) {
            Nodo* siguiente = actual->siguiente;
            delete actual;
            actual = siguiente;
        }
    }
};

int main() {
    cout << "Creacion de una lista enlazada" << endl;
    Lista lista;

    lista.InsertarCabezaLista(19);
    lista.InsertarCabezaLista(65);
    lista.InsertarCabezaLista(4);

    lista.InsertarUltimo(25);
    lista.InsertarUltimo(40);


    Nodo* nodo19 = lista.BuscarNodo(19);
    if (nodo19) {
        lista.InsertarLista(nodo19, 39);
    }


    lista.mostrar();

    return 0;
}
