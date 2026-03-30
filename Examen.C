// Nombres: Alex Llerena, Dilan Guachamin
// Fecha: 23/1/2026

#include <stdio.h>

int main() {
    int numero, invertido = 0, digito;

    printf("Ingrese un numero: ");
    scanf("%d", &numero);

    while (numero != 0) {
        digito = numero % 10;
        invertido = invertido * 10 + digito;
        numero = numero / 10;
    }

    printf("Numero invertido: %d\n", invertido);

    return 0;
}