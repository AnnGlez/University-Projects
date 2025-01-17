#include<stdio.h>

int main(){
int seleccion;
float area, perimetro, base, altura, lado1, lado2, lado3;
printf("Calcula el area y perimetro de las siguentes figuras\n");

    printf("1)Rectangulo\n");
    printf("2)Triangulo\n");
    printf("escoga una de las opciones");
    scanf("%d",&seleccion);
        if(seleccion==1){
        printf("Ingrese la base del rectangulo");
        scanf("%f",&base);
        printf("\nIngrese la altura del rectangulo");
        scanf("%f",&altura);
        area=base*altura
        perimetro=base*2+altura*2;
        printf("El area del rectangulo es %.2f",area);
        printf("El perimetro del rectangulo es %.2f",perimetro);
        }
        else{
        printf("Ingrese el primer lado del triangulo");
        scanf("%f",&lado1);
        printf("Ingrese el segundo lado del triangulo");
        scanf("%f",&lado2);
        printf("Ingrese el tercer lado del triangulo");
        scanf("%f",lado3);
        area=lado1*lado2/2;

        perimetro=lado1+lado2+lado3;
        }
}
