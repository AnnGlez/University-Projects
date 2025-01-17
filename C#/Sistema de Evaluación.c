#include<stdio.h>

int main()	
{
	int selc, cal, rango;
	int reboot;
do{	
	printf("Este programa emula un sistema de evaluacion\n");
	
	printf("	que tipo de estructura quieres utilizar?\n");
    printf("1)if-else\n");
    printf("2)switch\n");
    scanf("%d",&selc);
    	if(selc==1) //Aqui entra en if else
	{
	printf("Ingrese su calificacion de estudiante: ");
	scanf("%d",&cal);
	
		if(cal>=90 && cal<=100)
		{
			printf("Calificacion: A %cEXELENTE%c :) \n",33,33);
		}
		else if(cal>=80 && cal<90)
		{
			printf("Calificacion: B BIEN AHI BRO\n");
		}
		else if(cal>=70 && cal<80)
		{
			printf("Calificacion: C PUEDES MEJORAR\n");
		}
		else if(cal>=60 && cal<79)
		{
			printf("Calificacion: D LA SALVASTE BRO\n");
		}
		else(cal>60);
		{
			printf("Calificacion: F REPROBASTE :(\n");
		}
	}
		else //Aqui entra en switch
		{
			printf("En que rango de calificacion se encuentra el estudiante:\n");
			printf("1) Entre 90 y 100 de calificacion\n");
			printf("2) Entre 80 y 89 de calificacion\n");
			printf("3) Entre 70 y 79 de calificacion\n");
			printf("4) Entre 60 y 69 de calificacion\n");
			printf("5) Calificacion menor a 60\n");
			scanf("%d",&rango);
		switch(rango)
			{
				case 1: printf("A : EXCELENTE\n");
                        break;
                case 2: printf("B : VAS BIEN\n");
                        break;
                case 3: printf("C : ECHALE GANAS\n");
                        break;
                case 4: printf("D : SALVASTE\n");
                        break;
                case 5: printf("F : REPROBADO\n");
                        break;
                default : printf("Selecciono una opcion correcta\n");
			}	
		}
	printf("Desea ingresar otra nota? (1.Si/2.No) : ");
	scanf(" %d", &reboot);
 }
while(reboot==1);

return 0;	

}




