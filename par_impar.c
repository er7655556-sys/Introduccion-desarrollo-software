
#include <stdio.h>

int main() {
    int numero;
    int pares[10], impares[10];
    int totalPares = 0, totalImpares = 0;
    int i = 1;

    while (i <= 10) {
        printf("Ingresa un numero: ");
        scanf("%d", &numero);

        if (numero % 2 == 0) {
            printf("Este numero es par\n");
            pares[totalPares] = numero;
            totalPares = totalPares + 1;
        } else {
            printf("Este numero es impar\n");
            impares[totalImpares] = numero;
            totalImpares = totalImpares + 1;
        }

        i = i + 1;
    }

    printf("\nNumeros pares (%d): ", totalPares);
    for (int j = 0; j < totalPares; j++) {
        printf("%d ", pares[j]);
    }

    printf("\nNumeros impares (%d): ", totalImpares);
    for (int k = 0; k < totalImpares; k++) {
        printf("%d ", impares[k]);
    }

    printf("\n");

    return 0;
}
