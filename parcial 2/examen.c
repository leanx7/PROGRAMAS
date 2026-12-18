#include <stdio.h>

int main(void) {
    int n = 0, cd = 0, sd = 0, may = 0;
    int cp = 0, ci = 0, P = 1, dig = 0;
    int inv = 0;

    while (1) {
        printf("Introduce un digito: ");
        scanf("%i", &n);

        if (n < 0)
            break;

        if (n > 0 && n <= 9) {
            cd++;
            sd += n;

            if (n % 2 == 0)
                cp++;
            else
                ci++;

            dig = P * n + dig;
            P *= 10;

            if (may < n)
                may = n;

            inv = inv * 10 + n;
        }
    }

    printf("\nNumero: %i", dig);
    printf("\nCantidad de cifras: %i", cd);
    printf("\nSuma de cifras: %i", sd);
    printf("\nPares: %i", cp);
    printf("\nImpares: %i", ci);
    printf("\nCifra mayor: %i", may);
    printf("\nAl reves: %i", inv);

    if (dig == inv && cd > 0)
        printf("\nEs ganador");
    else
        printf("\nNo es ganador");

    return 0;
}