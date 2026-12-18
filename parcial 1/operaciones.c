#include <stdio.h>

int main(void){

    int a,b;
    int s,r,m,d;

    printf("Ingrese el primer valor: ");
    scanf("%d", &a);

    printf("Ingrese el segundo valor: ");
    scanf("%d", &b);

    s=a+b;
    r=a-b;
    m=a*b;
    d=a/b;

    printf("\t El resultado es: \n");
    printf("\t Suma: %d \n", s);
    printf("\t Resta: %d \n", r);
    printf("\t Multiplicacion: %d \n", m);
    printf("\t Division: %d \n", d);

    return 0;
}