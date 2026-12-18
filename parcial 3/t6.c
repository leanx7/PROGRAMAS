#include <stdio.h>
#include <string.h>

int main(void) {
    char cadena[100], aux[100];
    int i, j, longitud;

    printf("Ingrese una cadena de caracteres: ");
    scanf("%s", cadena);

    longitud = strlen(cadena);

    j = 0;
    for (i = longitud - 1; i >= 0; i--) {
        aux[j] = cadena[i];
        j++;
    }
    aux[j] = '\0';
    if(strcmp(cadena, aux) == 0) {
        printf("La cadena es un palindromo.\n");
    } else {
        printf("La cadena no es un palindromo.\n");
    }

    return 0;
}