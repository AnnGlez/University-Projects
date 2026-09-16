#include<stdio.h>

int main(){
int a, b, suma;
float A, B, suma2;
char aa, bb, suma3;

//este programa calulca la suma de dos numeros enteros
    printf("Suma de enteros\n");
    printf("Ingrese el primer valor:");
    scanf("%d",&a);

    printf("Ingresa el segundo valor:");
    scanf("%d",&b);

    suma=(a+b);

    printf("La suma es %d",suma);

    printf("\nSuma de Flotantes");
    printf("\nIngrese el primer valor:");
    scanf("%f",&A);

    printf("Ingrese el segundo valor:");
    scanf("%f",&B);

    suma2=(A+B);

    printf("La suma es %.2f",suma2);

    printf("\nSuma de charas");
    printf("\nIngrese el primer valor:");
    scanf("%d",&aa);

    printf("Ingrese el segundo valor:");
    scanf("%d",&bb);

    suma3=(aa+bb);

    printf("la suma es %c",suma3);

    return 0;
}
