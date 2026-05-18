#include <stdio.h>

// Función que calcula la potencia
int potencia(int base, int exp) {

    int resultado = 1;

    while (exp > 0) {
        resultado = resultado * base;
        exp = exp - 1;
    }

    return resultado;
}

// Función que determina si un número es par
int es_par(int n) {

    // Si el residuo de dividir entre 2 es 0, es par
    if (n % 2 == 0) {
        return 1;
    }

    // En caso contrario, es impar
    return 0;
}

int main(void) {

    int base;
    int exp;
    int resultado;

    // Validar base
    do {

        printf("Ingrese una base distinta de cero: ");
        scanf("%d", &base);

        if (base == 0) {
            printf("Error: la base no puede ser cero.\n");
        }

    } while (base == 0);

    // Validar exponente
    do {

        printf("Ingrese un exponente no negativo: ");
        scanf("%d", &exp);

        if (exp < 0) {
            printf("Error: el exponente no puede ser negativo.\n");
        }

    } while (exp < 0);

    // Calcular potencia
    resultado = potencia(base, exp);

    // Mostrar resultado
    printf("\nResultado: %d\n", resultado);

    // Verificar si es par o impar
    if (es_par(resultado)) {
        printf("El resultado es par.\n");
    } else {
        printf("El resultado es impar.\n");
    }

    return 0;
}
