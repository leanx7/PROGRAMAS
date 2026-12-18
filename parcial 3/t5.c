#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(void){
    char A[50];
    int i;
    printf("Ingresa una cadena: ");
    fgets(A,50,stdin);

    for(i = 0; A[i] != '\0'; i++){
        if(A[i] >= 'a' && A[i] <= 'z'){
            A[i] = A[i] - 32;
        }
        else if(A[i] >= 'A' && A[i] <= 'Z'){
            A[i] = A[i] + 32;
        }
    }
    printf("Cadena nueva: %s", A);
    
    return 0;
}