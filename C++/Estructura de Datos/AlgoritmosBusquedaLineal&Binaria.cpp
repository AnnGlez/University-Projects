#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int busquedabin(int array[],int arraysize,int clave){
	int central, bajo, alto;
	int valorcentral;
	bajo=0;
	alto=arraysize-1;
	while (bajo<=alto)
	{
		central = (bajo+alto)/2;
		valorcentral=array[central];
			if(clave==valorcentral){
				return central;
			}
			else if (clave<valorcentral){
				alto=central-1;
			}
			else{
				bajo=central+1;
			}
	}
	return -1;
}

void intercambiar(int& x, int& y){
    int aux=x;
    x=y;
    y=aux;
}

void Ordenamiento(int cadena[], int numelements){
    int i, j, indicemenor;
    
    for(i=0; i<numelements-1; i++){
        indicemenor = i;

        for(j=i+1; j<numelements; j++){
            if(cadena[j] < cadena[indicemenor]){
                indicemenor = j;
            }
        }

        if(i != indicemenor){
            intercambiar(cadena[i], cadena[indicemenor]);
        }
    }
}


int main(){
	
	srand (time(0));

	int array[16], element;
	int arraysize=16;
	int clave=8;
	cout<<"Algoritmo de busqueda Binaria"<<endl;
	cout<<"Cual es el elemento que desea buscar? : ";
	cin>>element;

		for(int i=0; i<16;i++){
			array[i]= rand() % 32;
	}
	Ordenamiento(array,arraysize);
	
	int resultado = busquedabin(array, arraysize, element);
	 if (resultado != -1) {
        cout << "Valor encontrado en la posicion " << resultado << endl;
    } else {
        cout << "Valor no encontrado\n";
    }
	cout<<"Elementos del arreglo: "<<endl;
	for(int i=0; i<16;i++){
		cout<<array[i]<<" ";
	}
return 0;
}
