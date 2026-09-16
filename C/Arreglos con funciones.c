#include<stdio.h>
void Menu();
void Cambia();
void Imprimir();
void ImpApellido();
void CambiaAp();
int modificaInt();
int modificaCal();

struct DATO{
    char Name[10];
    char LastName[10];
    int Calificacion;
    int Age;
};
int main()
{

    struct DATO Name={'a','n'};
    struct DATO LastName={'g','o'};
    int Calificacion=100;
    int Age=21;
    Menu(Name,LastName,Age,Calificacion);

return 0;
}

void Cambia(char nombre[])
{
    printf("Ingresa otro nombre para modificarlo desde la funcion: ");
    scanf("%s",nombre);

return 0;
}

void Imprimir(char Name[])
{
    printf("Funcion imprimir: %s\n" ,Name);

return 0;
}

void ImpApellido(char LastName[])
{
    printf("Funcion imprimir: %s\n" ,LastName);

return 0;
}

void CambiaAp(char LastName[])
{
    printf("Ingresa otro Apellido para modificarlo desde la funcion: ");
    scanf("%s",LastName);

return 0;
}

int modificaInt(age)
{
    printf("%d\n",age);
}
int Calificacion(cal)
{
    printf("%d\n",cal);
}
void Menu(char Name[],char LastName[],int age,int cal)
{
    int opc;
    do{
    printf("Bienvenido al menu ¿Que quieres hacer?\n");
    printf("1)Mostrar Nombre\n");
    printf("2)Mostrar Apellido\n");
    printf("3)Modificar Nombre\n");
    printf("4)Modificar Apellido\n");
    printf("5)Amonos\n");
    printf("6)Mostrar Edad\n");
    printf("7)Mostrar Calificacion\n");
    scanf("%d",&opc);
    switch(opc)
    {
        case 1 : Imprimir(Name);
                 break;

        case 2 : ImpApellido(LastName);
                 break;

        case 3 : Cambia(Name);
                 break;

        case 4 : CambiaAp(LastName);
                 break;

        case 5 : printf("Adios :)");
                 break;

        case 6 : modificaInt(age);
                 break;
        case 7 : Calificacion(cal);
                 break;
    }
} while(opc!=5);
return 0;
}
