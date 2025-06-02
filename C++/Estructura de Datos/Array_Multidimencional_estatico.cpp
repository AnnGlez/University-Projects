#include <iostream>

using namespace std;

void mostrar(int tabla[][3],int fila){

	for(int i=0;i<fila;i++){
		for(int j=0;j<3;j++){
			cout<<" "<<tabla[i][j];
		}
			cout<<endl;
	}
}

void buscar(int tabla[][3]){
	int col, fil;
	cout<<"Buscar elemento de la tabla"<<endl;
	cout<<"Ingrese el valor de la fila que desea ver: ";
	cin>>fil;
	cout<<"Ingrese la el valor de la columna: que desea ver ";
	cin>>col;
	cout<<"Se ha encotrado el elemento: "<<tabla[fil][col]<<" en la posicion: "<<fil<<" "<<col<<" "<<endl;
}

int main(){
	int Tabla01[2][3]={ {51,52,53},
					    {54,55,56} }; //[2] Numero de Filas [3] Numero de columnas 2x3=6
	int fila=2;
	char opc;
	do{
	
	cout<<"Los elementos de la tabla 01 son: "<<endl;
	mostrar(Tabla01, fila);
	buscar(Tabla01);
	cout<<"Desea continuar a la tabla02? (y/n) ";
	cin>>opc;
	}while(opc=='n');
	system("cls");  
	int Tabla02[3][3]; //[3][3] 3 filas y 3 columnas 3x3=9 elementos
	fila=3;
	cout<<"Por favor ingrese los elementos de la Tabla02"<<endl;
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
            cout << "Ingrese el elemento de la posicion: " << i << " " << j << " "<<endl;
			cin>>Tabla02[i][j];
		}
	}
		cout<<"Los elementos de la tabla 02 son: "<<endl;
		mostrar(Tabla02,fila);
		buscar(Tabla02);
	return 0;
}
