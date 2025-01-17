#include<stdio.h> //libreria estandar de entrada y salida header

int main(){ //esta es la funcion principal donde trabajara el programa
	int operador1, operador2, seleccion;
	float suma, resta, multi, division;
	char retornar;
	//los 3 tipos de datos que utilizara este programa
	do{ //esta estructura de control repetira el programa sin necesidad de cerrarlo
	printf("Calculadora basica en C\n");
		printf("Ingrese el primer operando: ");
		scanf("%d",&operador1);
		
		printf("Ingrese el segundo operando: ");
		scanf("%d",&operador2);
		//aqui el usuario ingresara los operandos que quiera utilizar una vez ingresados guardara los operadores en dos tipos de datos y despues seleccionara una de las siguentes operaciones que desea realizar
	printf("Seleccione la operacion que desea realizar: \n");
	printf("1.Suma\n");
	printf("2.Resta\n");
	printf("3.Multiplicacion\n");
	printf("4.Division\n");
	scanf("%d",&seleccion);
	switch(seleccion){ //cuando el usuario ingrese el numero al que pertenezca el operando este switch leera el valor ingresado y activara dicho caso (case) donde se realizaran las debidas operaciones que se selcciono
		case  1 : printf("Suma\n");
			  	  suma=(operador1+operador2);
			  	  printf("El resultado de %d + %d es %.2f",operador1,operador2,suma); //aqui imprime el resultado con los tipos de datos que solicito al inicio del programa y ademas el nuevo tipo de dato guardado que pertenece a la operacion
					break; //esto sirve para detener la structura repetitiva switch
		case  2 : printf("Resta\n");
				  resta=(operador1-operador2);
				  printf("El resultado de %d - %d es %.2f",operador1,operador2,resta);
					break;
		case  3	: printf("Multiplicacion\n");
				  multi=(operador1*operador2);
				  printf("El resultado de %d x %d es %.2f",operador1,operador2,multi);
					break;
		case  4 : printf("Division\n");
				  if(operador2==0){
				  printf("SYNTAX ERROR no existe la division entre cero");} //aqui si la setencia condicional leera el operador2 en la division si es igual a 0 entonces se imprimira este mensaje sino se realizara la operacion debida
				  else{
				  division=(operador1/operador2);
				  printf("El resultado de %d / %d es %.2f",operador1,operador2,division);}
					break;
		default : printf("SYNTAX ERROR Esta opcion no existe"); //si el usuario ingresa una opcion diferente a los casos se le mandara a este mensaje que dice que dicho valor ingresado no pertenece a las opciones
		
	} //aqui termina la estructura switch 
		printf("\n¿Desea realizar otra operacion? (1: si/2: no): "); //este mensaje sirve para determinar si el programa debe reiniciarse o si terminara. si el valor ingresado es 1 entonces el bucle while repetira el programa
	scanf("%d",&retornar);
    } while (retornar == 1); //en caso de que retornar sea diferente a 1 se concluye dicho proceso y se cerrara el programa
		
		return 0; //retornar un 0 es decir apagado en lenguaje maquina
} //aqui termina la funcion principal
