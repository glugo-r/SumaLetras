#include <stdio.h>

int main() {
    int n, suma, i;
    char c, opcion;

    do {
        printf("¿Cuántas letras deseas sumar?: ");
        scanf("%d", &n);

        suma = 0;
        printf("Dame exactamente %d letras separadas por espacios:\n", n);

        for (i = 0; i < n; i++) {
            scanf(" %c", &c);
            printf("'%c' -> %d\n", c, c);
            suma += c;
        }

        char extra;
        if (scanf("%c", &extra) == 1 && extra != '\n') {
            printf("\n Error: ingresaste más letras de las pedidas.\n");
        } else {
            printf("\n La suma de las %d letras es: %d\n", n, suma);
        }

        while ((extra = getchar()) != '\n' && extra != EOF);

        printf("\n¿Quieres reiniciar el programa? (s/n): ");
        scanf(" %c", &opcion);

    } while (opcion == 's' || opcion == 'S');

    printf("Programa terminado.\n");
    return 0;
}

