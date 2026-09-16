#include<stdio.h>

void conversorcf()
{
float c, f;

    printf("Conversor de celsius a farenheit\n");
    printf("Introduzca la temperatura en grados C%c: ",167);
    scanf("%f",&c);
    f=(c*9/5)+32;
    printf("La temperatura en grados farenheit es :%.2f\n",f);
}
void conversorfc()
{
float c, f;
    printf("Conversor de farenheit a celcius\n");
    printf("Introduzca la temperatura en grados F%c: ",167);
    scanf("%f",&f);
    c=((f-32)*5/9);
    printf("La temperatura en grados celcius es :%.2f\n",c);
}
int main()
{
 int select, repet, retorno;
 int i;
    do
{ //do while
    printf("Seleccione el tipo de conversor: \n");
    printf("1) Grados Centigrados(C%c) a Farenheit(F%c)\n",167,167);
    printf("2) Grados Farenheit(F%c) a Celsius(F%c)\n",167,167);
    scanf("%d",&select);
    if(select==1)
    {
        printf("Cuantas veces se va a repetir el conversor? ");
        scanf("%d",&repet);
        for( i=0;i<repet; i++)
            {

        conversorcf();

            }
      }
    else if(select==2)
    {
        printf("Cuantas veces se va a repetir el conversor? ");
        scanf("%d",&repet);

        for( i=0;i<repet; i++)
        {

        conversorfc();

        }
    }
    else
    {
    printf("Adios\n");
    return 0;
    }
  printf("Quieres volver a convertir otro valor? 1.si 2.no ");
  scanf("%d",&retorno);
} //do while
    while(retorno==1);
return 0;
}
