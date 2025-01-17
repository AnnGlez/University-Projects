#include <stdio.h>

int main()
{
float salario, estudiambre, impuestos, descuento, tasadeimp;
    printf("Ingrese su salario Anual: ");
    scanf("%f",&salario);

    printf("¿Es estudiante? (1.si/2.no)");
    scanf("%f",&estudiambre);

    if(salario<=50000)
        {
        impuestos=(salario*0.10);
        tasadeimp=10;
        
        }
    else if (salario>50000 && salario<100000){
    impuestos=(salario*0.15);
    tasadeimp=15;
    }
    else{
    impuestos=(salario*0.20);
    tasadeimp=20;
    }
        if(estudiambre==1)
        {	
        descuento=(impuestos*0.02);
        
        impuestos-= descuento; //aqui se va a aplicar el descuento de estudiante a la tasa de impuestos calculada se le va restar el 2% 
        tasadeimp=tasadeimp-2;
        }
        printf("Su salario anual es de : %.2f $\n",salario);
        printf("Su tasa de impuestos es de: %.2f %%\n ",tasadeimp);
        printf("Impuestos a pagar es de: %.3f ",impuestos);
return 0;
}
