#include<stdio.h>

int cambiarcalificacion();

int main()
{
    char Nombre[50];
    char Apellido[50];
    int calificacion1=80;
    int calificacion2=0;

    printf("Ingresa tu nombre : ");
    scanf("%s",Nombre);
    printf("Ingresa tu apellido : ");
    scanf("%s",Apellido);

    printf("Ingresando a la calificacion 1\n");
    cambiarcalificacion(&calificacion1);
    printf("Ingresando a la calificacion 2\n");
    cambiarcalificacion(&calificacion2);

    printf("Alumno: %s %s \n",Nombre,Apellido);
    printf("Calificacion 1: %d\n",calificacion1);
    printf("Calificacion 2: %d",calificacion2);

return 0;
}

int cambiarcalificacion(int *cal1)
{
int op;
    printf("Que desea realizar?\n");
    printf("1) Consultar calificacion\n");
    printf("2) Modificar calificacion\n");
    scanf("%d",&op);

    if(op==1)
    {
        printf("La calificacion es %d\n  ",*cal1);
    }
    else
    {
        printf("ingrese la nueva calificacion:");
        scanf("%d",cal1);
    }

};

