#include <stdio.h>
int main(void){
    int A[5], aux;

    for(int i=0; i<5; i++){
        scanf("%i", &A[i]);
    }

    for(int i=0; i<2; i++){
        aux = A[i];
        A[i] = A[4-i];
        A[4-i] = aux;
    }

    printf("%i-%i-%i-%i-%i.", A[0], A[1], A[2], A[3], A[4]);

    return 0;
}