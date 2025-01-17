#include<stdio.h>

void operacion(); //establecer las funciones que vamos a utilizar antes del main
int sumar();
int restar();
float multiplicacion();
float division();


int main()
{
	int operator1, operator2, OP; //guarda el espacio de memoria de lo que recibe de la funcion "operacion"

	printf("Calculadora Avanzada con Funciones\n");
	
	printf("Ingrese el primer operador : ");
	scanf("%d",&operator1);
	
	printf("Ingrese el segundo operador : ");
	scanf("%d",&operator2);
	
	operacion(&OP,&operator1, &operator2); //llamada a la funcion con el dato por referencia
	switch (OP) {
        case 1:
            printf("El resultado de la suma es %d\n", sumar(operator1, operator2));
            break;
        case 2:
            printf("El resultado de la resta es %d\n", restar(operator1, operator2));
            break;
        case 3:
            printf("El resultado de la multiplicacion es %.2f\n", multiplicacion(operator1, operator2));
            break;
        case 4:
            printf("El resultado de la division es %.2f\n", division(operator1, operator2));
            break;
        default:
            printf("Esa opcion no esta disponible\n");
    }

    return 0;
}
void operacion(int *op)
{
	printf("Lista de operaciones\n");
	
	printf("1) Suma\n");
	printf("2) Resta\n");
	printf("3) Multiplicacion\n");
	printf("4) Division\n");
	
	printf("Seleccione la operacion que desea realizar : ");
	scanf("%d", op);
	
}

int sumar(int operator1, int operator2)
{
	return operator1 + operator2;
}

int restar(int operator1, int operator2)
{
	return operator1 - operator2;
}

float multiplicacion(int operator1, int operator2)
{
	return operator1 * operator2;
}

float division(int operator1, int operator2) {
    if (operator2 == 0) {
        printf("NO SE PUEDE DIVIDIR\n");
        return 0;
    } else {
        return (float) operator1 / operator2;
    }
}


