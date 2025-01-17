#include<stdio.h>
/*
//1.-Modificar Num
void cambiaN(); //prototipado
int main()
{
    int num= 10;
    int *ptr;

    ptr= &num;

    printf("Valor de num: %d\n",num);
    printf("Direccion de num: %p\n",&num);
    printf("Valor de ptr: %p\n",ptr);
    printf("Valor apuntado por ptr: %d\n",*ptr);
    cambiaN(&num, ptr);
    printf("Nuevo valor es: %d",num);
   return 0;
}

void cambiaN(int *NUM,int P)
{
    printf("Valor de P desde Main en CambiaN es %p\n",P);
    printf(" Valor en Main es %d\n",*NUM);
    printf("Ingrese un nuevo valor para cambiarlo: ");
    scanf("%d",NUM);


return 0;
}
*/
//2.-modificar Arreglo A (con for)
/*
int main()
{
    int i;
    int Arreglo3[3]={20,30,100};
    int *ptr=Arreglo3;
    printf("Los elementos del Arreglo3 son: %d , %d , %d \n",Arreglo3[0],Arreglo3[1],Arreglo3[2]);
    for(i=0 ; i<3;i++)
        {
            printf("Ingrese nuevos valores para A3: ");
            scanf("%d",&Arreglo3[i]);
        }
    printf("Los nuevos elementos del Arreglo3 son: %d , %d , %d \n ",Arreglo3[0],Arreglo3[1],Arreglo3[2]);
return 0;
}
*/
//3.-modificar Arreglo A
/*
void cambiaN(int *a3[3]); //prototipado
int main()
{
    int A3[3]={20,30,100};
    //3 ESPACIOS EN LA MATRIZ ESPACIOS =0,1,2
    int *ptr=A3;
    printf("Elemento 0: %d\n",*(A3+2));
    printf("Elemento 1: %d\n",A3[1]);
    printf("Elemento 2: %d\n",A3[2]);
    //cambiar los elementos sin CambiaN
    A3[0]=50;
    A3[1]=60;
    A3[2]=200;
    printf("Elemento 0: %d\n",A3[0]);
    printf("Elemento 1: %d\n",A3[1]);
    printf("Elemento 2: %d\n",A3[2]);
    cambiaN(A3[3]);

return 0;
}
void cambiaN(int *a3[3])
{
    printf("    Funcion CambiaN\n");
    a3[0]=30;
    a3[1]=40;
    a3[2]=200;
    printf("nuevo valores: \nA0 %d \nA1 %d \nA2 %d \n",a3[0],a3[1],a3[2]);
return 0;
}
*/
//4.-modificar Arreglo AA
/*
void cambiaN(int aa[3][3]); //prototipado
int main()
{
    int i;
    int i2;
    int AA[3][3]={{1,2,3},{10,20,30},{100,200,300}};//Arreglo bidimencional
    //[3]X[3]=9 ESPACIOS EN LA MATRIZ {0,1,2,3,4,5,6,7,8} O tambien se pueden leer como{00,01,02,10,11,12,20,21,22};
    for(i=0;i<3;i++) //LO SIENTO, SOY UN HUEVON Y A FUERZAS QUIERO USAR EL FOR :(
    {
        for(i2=0;i2<3;i2++)
    {
        printf("%d\n",AA[i][i2]);
    }
    }
    cambiaN(AA);
    printf("\nLos Nuevos valores del arreglo son: \n");
    for(i=0;i<3;i++)
    {
        for(i2=0;i2<3;i2++)
    {
        printf("%d\n",AA[i][i2]);
    }
    }
return 0;
}
void cambiaN(int aa[3][3])
{
    aa[0][0]=aa[0][0]+2;
     aa[0][1]=22;
      aa[0][2]=6;
       aa[1][0]=11;
        aa[1][1]=202;
         aa[1][2]=39;
          aa[2][0]=150;
           aa[2][1]=299;
            aa[2][2]=333;
 return 0;
}
*/
//5.-modificar Arreglo AAA (ARREGLO TRIDIMENCIONAL)

void cambiaN(int aaa[3][3][3]); //prototipado
int main()
{
    int i; //I es igual a Incremento para que no se olvide
    int i2;
    int i3;
    int AAA[3][3][3]={
        {{3,6,9},{12,15,18},{21,24,27}},
        {{30,33,36},{39,42,45},{48,51,54}},
        {{67,60,63},{66,69,72},{75,78,81}}
                     };
    //[3][3][3]=27 ELEMENTOS DEL ARREGLO TRIDIMENCIONAL
     for(i=0;i<3;i++)
    {
        for(i2=0;i2<3;i2++)
            {
                for(i3=0;i3<3;i3++)
                    {
                        printf("%d,",AAA[i][i2][i3]);
                    }
                    printf("\n");
            }
            printf("\n");
    }
    cambiaN(AAA);
    printf("\nLos nuevos elementos de AAA son: \n");
     for(i=0;i<3;i++)
    {
        for(i2=0;i2<3;i2++)
            {
                for(i3=0;i3<3;i3++)
                    {
                        printf("%d,",AAA[i][i2][i3]);
                    }
                    printf("\n");
            }
            printf("\n");
    }
return 0;
}
void cambiaN(int aaa[3][3][3])
{
 aaa[0][0][0]=4; //CONOCIENDO LA POSICION DE CADA UNO DE LOS ELEMENTOS DEL ARREGLO Y MODIFICANDO SU VALOR [N][N][N]
  aaa[0][0][1]=8;
   aaa[0][0][2]=12;
    aaa[0][1][0]=16;
     aaa[0][1][1]=20;
      aaa[0][1][2]=24;
       aaa[0][2][0]=28;
        aaa[0][2][1]=32;
         aaa[0][2][2]=36;
          aaa[1][0][0]=40;
           aaa[1][0][1]=44;
            aaa[1][0][2]=48;
             aaa[1][1][0]=52;
              aaa[1][1][1]=56;
               aaa[1][1][2]=60;
                aaa[1][2][0]=64;
                 aaa[1][2][1]=68;
                  aaa[1][2][2]=72;
                   aaa[2][0][0]=76;
                    aaa[2][0][1]=80;
                     aaa[2][0][1]=84;
                      aaa[2][0][2]=88;
                       aaa[2][1][0]=92;
                        aaa[2][1][1]=96;
                         aaa[2][1][2]=100;
                          aaa[2][2][0]=104;
                           aaa[2][2][1]=108;
                            aaa[2][2][2]=1;


return 0;
}
