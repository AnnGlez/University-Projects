#include<stdio.h>
int fibonacci();
//int fibonaccifor();
int main()
{
    int n;
    int i;
    printf("Hasta que numero imprimir la secuencia de fibonacci?");
    scanf("%d",&n);
    for(i=1 ; i<=n ; i++)
    {
    printf("%d\n",fibonacci(i));
    }
    return 0;
}


int fibonacci(int n)
{
   if(n == 0)
      return 0;
   else if(n == 1)
      return 1;
   else
      return (fibonacci(n-1) + fibonacci(n-2));
}
/*
fibonaccifor(int n)
{
    int i;
    int a=0, b=1, c=1;
    for(i=1 ;i<=n;i++)
    {
        printf("%d\n",c);
        c=a+b;
        a=b;
        b=c;
    }
}
*/
