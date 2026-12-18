#include <stdio.h>

int main(void){
    int A[5], B[5], C[5], i, n;

    printf("cantidad a guardar en A y B: ");
    scanf("%d", &n);
    if(n >5 || n <= 0){
        printf("numero no valido \n");
    }

    for(i = 0; i < n; i++){
        printf("A[%d] = ", i);
        scanf("%d", &A[i]);
    }

    for(i = 0; i < n; i++){
        printf("B[%d] = ", i);
        scanf("%d", &B[i]);
    }

    for(i = 0; i < n; i++){
        C[i] = A[i] + B[i];
        printf("C[%d] = %d\n", i, C[i]);
    }

    return 0;
}