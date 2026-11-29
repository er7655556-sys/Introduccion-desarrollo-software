#include <stdio.h>

int main() {
    int numero, digito, invertido;
    char respuesta;

    do {
        invertido = 0;

        do {
            printf("\nIngresa un numero de 4 digitos: ");
            scanf("%d", &numero);

            if (numero < 1000 || numero > 9999) {
                printf("Error: el numero debe tener exactamente 4 digitos.\n");
            }
        } while (numero < 1000 || numero > 9999);

        while (numero > 0) {
            digito = numero % 10;
            invertido = (invertido * 10) + digito;
            numero = numero / 10;
        }

        printf("El número al revés es: %d\n", invertido);

        printf("\nDeseas ingresar otro numero? (s/n): ");
        scanf(" %c", &respuesta);

    } while (respuesta == 's' || respuesta == 'S');

    printf("\nPrograma finalizado.\n");

    return 0;
}
