#include<stdio.h>

int main()
{
    int tp, ano, rango, bcl;
    do {

    printf("Como andas mi bro\n");
    printf("que tipo de estructura quieres?\n");
    printf("1)if-else\n");
    printf("2)switch\n");
    scanf("%d", &tp);

        if (tp==1)
        {
            printf("Escogiste la opcion if_else\n");
            printf("cuantos a%cos tienes pa?: ",164);
            scanf("%d", &ano);
            printf("sin ba%carte jajajaja\n",164);
            printf("ntc bro\n");

            if (ano<12)
            {
                printf("esta ni%co we\n",164);
            }
            else if (ano>=12 && ano<=18)
            {
                printf("estas puberto\n");
            }
            else if (ano>=19 && ano<=59)
            {
                printf("ya estas adulto\n");
                printf("ya pagaste la pencion de tus morros?\n");
            }
            else if(ano>=60)
            {
                printf("ya estas viejo\n");
            }
        }
        else
        {
            printf("Escogiste switch pa\n");
            printf("1) Menor de 12\n");
            printf("2) Entre 12 y 18\n");
            printf("3) Entre 19 y 25\n");
            printf("4) Entre 26 y 34\n");
            printf("5) Entre 35 y 39\n");
            printf("6) Entre 40 y 44\n");
            printf("7) Entre 45 y 54\n");
            printf("8) Mas de 55\n");
            printf("¿Que rango de a%co tienes mi rey: ",164);
            scanf("%d", & rango);

            switch(rango){
                case 1: printf("chamaco, deja el pa%cal\n",164);
                        break;
                case 2: printf("Aun eres medio morro\n");
                        break;
                case 3: printf("estas muy chavo, Acaba la uni\n");
                        break;
                case 4: printf("estas chavo, te busca el Sat\n");
                        break;
                case 5: printf("Ya estas mas chavo que ruco\n");
                        break;
                case 6: printf("Ya eres Chavo ruco\n");
                        break;
                case 7: printf("Estas en la cuspide de los chavo Rucos\n");
                        break;
                case 8: printf("Ruco ruco\n");
                        break;
                default : printf("pon tu opcion bien");
                        break;
            }
        }  printf("quieres ingresar otra edad\n");
    printf("1) Simon\n");
    printf("2) Nelson\n");
    scanf("%d", & bcl);
    }
    while(bcl==1);
    return 0;
}
