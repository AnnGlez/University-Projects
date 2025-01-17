#include<stdio.h>

int main(){
	int numero, contador=0;
	
	printf("Ingrese un numero: \n");
	scanf("%d",&numero);
		if(numero>0){
			printf("El numero %d es positivo\n",numero);
		}
		else{
			printf("el numero %d es negativo\n",numero);
			}
		if(numero%2==0){
			printf("El numero %d es par\n",numero);
			
		}		
		else{
			printf("El numero %d es impar\n",numero);
		}
		if(numero>0 && numero<10 || numero<0 && numero>-10){
			printf("El numero %d tiene un solo digito\n",numero);
		}
		else if(numero>=10 && numero<100 || numero<=-10 && numero>-100){
			printf("El numero %d tiene dos digitos\n",numero);
		}
		else{
			printf("El numero %d tiene mas de dos digitos\n",numero);
		}	
		
		switch(numero){
			case 1 : printf("El numero %d representa el dia Domingo de la semana\n",numero);
					 break;
			case 2 : printf("El numero %d representa el dia Lunes de la semana\n",numero);
					 break;
			case 3 : printf("El numero %d representa el dia Martes de la semana\n",numero);
					 break;	
			case 4 : printf("El numero %d representa el dia Miercoles de la semana\n",numero);
					 break;
			case 5 : printf("El numero %d representa el dia Jueves de la semana\n",numero);
					 break;
			case 6 : printf("El numero %d representa el dia Viernes de la semana\n",numero);
					 break;
			case 7 : printf("El numero %d representa el dia Sabadazo de la semana\n",numero);
					 break;	
			default : printf("ese numero no representa ningun dia de la semana\n");
					 break;		 
		}
		printf("Contador de numeros hasta llegar a %d \n",numero);
		while(contador<numero){
			contador++;
			printf("%d\n",contador);
		}
		return 0;
}	
