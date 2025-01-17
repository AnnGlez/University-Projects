#include<stdio.h> //Libreria de estandar entrada y salida que necesitateremos para leer varias funciones en el codigo

int imprimirTablaMultiplicar(int number) //esta es la funcion que el profe dijo que debemos establecer para realizar las operaciones dentro de la funcion se encuentra la variable guardada en main esta se manda a esta funcion para realizar operaciones
{
	int multi, i; //variables declaradas en la funcion de tipo entero
	printf("\nTablas de multiplicar del %d : \n",number); //Aqui solamente imprimimos el numero guardado que el usuario registro y se escaneo y su respectivo mensaje que inidica cuales son sus tablas de multiplicar
	for(i=0 ; i<=10; i++) //aqui esta la estructura de for que realizara el bucle para imprimir los numeros repetitivamente hasta llegar al 10 
	{	 
	 multi=i*number; //esta es una nueva variable que guardara el valor de las operaciones del numero del incremento mas el numero del usuario
	 printf("%d X %d = %d\n",number,i,multi); //aqui imprimiremos los numeros guardados en los tipos de dato
	}	
}

int main() //esta es la funcion principal el programa arrancara desde aqui y realizara su secuencia de instrucciones
{
	int number; //tipo de dato que se guardara cuando el usuario haya ingresado el numero que desee para realizar su tabla de multiplicar 
	
	printf("Ingrese el numero para imprimir su tabla de multiplicar: ");
	scanf("%d",&number); //esta funcion hara que lea el numero proporcionado y lo mande al tipo de dato que coincida con su nombre
	imprimirTablaMultiplicar(number); //aqui vamos a hacer la llamada a la funcion donde se realizara el resto del codigo posteriormente entrara a la funcion y realizara su secuencia lo que esta en parentesis es el tipo de dato que queremos proporcionar para que la funcion pueda proseguir con las operaciones
return 0;	// le decimos al programa que ya no queremos que haga nada mas una vez concluyen todos los pasos este nos retorna 0 lo que quiere decir que se acabo el programa y aqui terminara
} 
