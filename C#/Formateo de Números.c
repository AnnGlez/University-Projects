#include<stdio.h>
#include<math.h>

int main(){
	float number1, number2, number3;
	float suma, resta, multi, division;
	int comparacion;
	printf("Ingrese 3 numeros decimales.\n");
	
		printf("Numero 1: ");
		scanf("%f",&number1);
		
		printf("\nNumero 2: ");
		scanf("%f",&number2);
		
		printf("\nNumero 3: ");
		scanf("%f",&number3);
		
		suma=(number1+number2+number3);
		resta=(number1-number2-number3);
		multi=(number1*number2*number3);
		division=(number1/number2/number3);
		number1=sqrt(number1);
		comparacion=number3-10;
		printf("\nLa suma es : %f \n",suma);
		printf("La resta es : %f \n",resta);
		printf("La multiplicacion es : %f \n",multi);
		printf("La division es : %f\n",division);
		printf("Raiz cuadrada del numero 1 es : %.5f \n",number1);
		printf("Numero 2 redondeado : %.2f\n",number2);
		printf("Comparacion del numero 3 con 10 : ");
		printf(comparacion == 0 ? "igual" : (comparacion > 0 ? "mayor" : "menor"));
		
	return 0;
				
}
