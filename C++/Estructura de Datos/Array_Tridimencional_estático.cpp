#include <iostream>

using namespace std;

void mostrar(int array[3][3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                cout << "Elemento en [" << i << "][" << j << "][" << k << "]: " << array[i][j][k] << endl;
            }
        }
    }
}

void buscar(int array[3][3][3]){
	int col, fil, pagina;
	cout<<"Buscar elemento del arreglo"<<endl;
	cout<<"Ingrese el valor de la pagina que desea ver: ";
	cin>>pagina;
	cout<<"Ingrese la el valor de la fila que desea ver : ";
	cin>>fil;
	cout<<"Ingrese el valor de la columna que desea ver : ";
	cin>>col;
	cout<<"Se ha encotrado el elemento: "<<array[pagina][fil][col]<<" en la posicion: ["<<pagina<<"]["<<fil<<"]["<<col<<"]"<<endl;
}
int main(){
   int pagina, lineas, columnas;
    const int PAGINAS = 500, LINEAS = 45, COLUMNAS = 80;
    
    char libro[PAGINAS][LINEAS][COLUMNAS];

    cout << "Arreglo tridimensional de un libro:" << endl;

    for (pagina = 0; pagina < PAGINAS; pagina++) {
        for (lineas = 0; lineas < LINEAS; lineas++) {
            for (columnas = 0; columnas < COLUMNAS; columnas++) {
                libro[pagina][lineas][columnas] = 'A'; 
            }
        }
    }

    cout << "valores del libro:" << endl;
    for (pagina = 0; pagina < 1; pagina++) {
        for (lineas = 0; lineas < 5; lineas++) { 
            for (columnas = 0; columnas < 10; columnas++) { 
                cout << libro[pagina][lineas][columnas] << " ";
            }
            cout << endl;
        }
    }

	cout<<"Arreglo multidimencional de 3x3;"<<endl;
	int Array[3][3][3];
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			for(int k=0;k<3;k++){
				cout << "Ingrese el elemento de la posicion: " << i << " " << j << " "<<k<<" "<<endl;;
			cin>>Array[i][j][k];
			}
		}
	}
	cout<<"Los elementos del arreglo multidimencional de 3x3 son: "<<endl;
	mostrar(Array);
	buscar(Array);
	return 0;
}
