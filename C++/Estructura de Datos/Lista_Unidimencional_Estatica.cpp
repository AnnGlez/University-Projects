// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

void Buscar(int cadena[]){
    
    int P=0, Dato=0;
    cout<<"Ingrese la posicion del arreglo que quiera ver: ";
    cin>>P;
    if(P>14||P<0){
        cout<<"Error esa posicion no se encuentra en el arreglo"<<endl;
    }
    else{
        Dato=cadena[P];
        cout << "El elemento de la posicion " << P << " es: " << Dato << endl;
        
    }
}


void Mostrar(int cadena[], int tamaño){
    cout<<"Imprimir elementos: ";
    for(int i=0;i<tamaño;i++){
        cout<<cadena[i]<<" ";
    }
}

int main() {
    int Cadena[15]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    int Tamaño=15;
    Buscar(Cadena);
    Mostrar(Cadena,Tamaño);
    return 0;
}
