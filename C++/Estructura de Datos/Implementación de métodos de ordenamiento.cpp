#include <iostream>
#include <cstdlib>
#include <ctime> 

using namespace std;

void intercambiar(int& x, int& y){
    int aux=x;
    x=y;
    y=aux;
}

void Ordintercambio(int matriz[][3], int filas, int columnas){
    int numelements= filas*columnas;
    
    for(int i=0; i<numelements-1; i++){
        for(int j=i+1; j<numelements; j++){
        	int fila_i = i / columnas, col_i = i % columnas;
            int fila_j = j / columnas, col_j = j % columnas;
            
            if (matriz[fila_i][col_i] > matriz[fila_j][col_j]) {
                intercambiar(matriz[fila_i][col_i], matriz[fila_j][col_j]);
            }
        }
    }
}

void Ordinsercion(int matriz[][3], int filas, int columnas) {
    int numelements = filas * columnas;
    
    for (int i = 1; i < numelements; i++) {
        int aux = matriz[i / columnas][i % columnas];
        int j = i - 1;
        
        while (j >= 0 && aux < matriz[j / columnas][j % columnas]) {
            matriz[(j + 1) / columnas][(j + 1) % columnas] = matriz[j / columnas][j % columnas];
            j--;
        }
        matriz[(j + 1) / columnas][(j + 1) % columnas] = aux;
    }
}

void Ordselector(int matriz[][3], int filas, int columnas) {
    int numelements = filas * columnas;
    
    for (int i = 0; i < numelements - 1; i++) {
        int indicemenor = i;
        
        for (int j = i + 1; j < numelements; j++) {
            if (matriz[j / columnas][j % columnas] < matriz[indicemenor / columnas][indicemenor % columnas]) {
                indicemenor = j;
            }
        }
        
        if (i != indicemenor) {
            intercambiar(matriz[i / columnas][i % columnas], matriz[indicemenor / columnas][indicemenor % columnas]);
        }
    }
}

int main(){
	
	srand(time(0));
	
	int matriz[4][3];
	int filas=4, columnas=3;
	char r;
	do{
	
	for(int i=0;i<4;i++){
		for(int j=0;j<3;j++){
			matriz[i][j]=rand() % 100;
		}
	}
	cout<<"Imprimiendo la matriz original"<<endl;
	for (int i=0; i<4; i++) {
        for (int j=0;j<3; j++) {
            cout <<matriz[i][j] << " ";
        }
        cout<<endl;
    }
	int opc;
	cout<<"\nTipos de ordenamiento\n"<<endl;
	cout<<"1.Intercambio"<<endl;
	cout<<"2.Seleccion"<<endl;
	cout<<"3.Insercion"<<endl;
	cout<<"4.Shell"<<endl;
	cout<<"5.QuickShort"<<endl;
	cout<<"6.Salir"<<endl;
	cout<<"Ingrese la opcion que desea utlizar: ";
	cin>>opc;
	
	switch(opc){
		case 1: cout<<"\nOrdenamiento por Intercambio\n"<<endl;
				Ordintercambio(matriz, filas, columnas);
				break;
		case 2: cout<<"\nOrdenamiento por Seleccion\n"<<endl;
				Ordselector(matriz, filas, columnas);
				break;
		case 3: cout<<"\nOrdenamiento por Insercion\n"<<endl;
				Ordinsercion(matriz, filas, columnas);
				break;
		case 4: cout<<"Ordenamiento Shell"<<endl;
				break;
		case 5: cout<<"Ordenamiento QuickSort"<<endl;
				break;
		case 6: cout<<"Saliendo del programa"<<endl;
				cout<<"Hasta luego :)";
				return 0;
				break;
		default: cout<<"Error opcion no disponible"<<endl;
	}
	
	cout<<"Imprimiendo la matriz Ordenada"<<endl;
	for (int i=0; i<4; i++) {
        for (int j=0;j<3; j++) {
            cout <<matriz[i][j] << " ";
        }
        cout<<endl;
    }
    cout<<"Desea regresar al menu? (y/n) :";
    cin>>r;
    system("cls");
    }while(r!='n');
	return 0;
	
}
