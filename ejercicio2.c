#include <stdio.h>   // Biblioteca para usar printf
#include <stdlib.h>  // Biblioteca para usar rand y srand
#include <time.h>    // Biblioteca para usar time

// Tamaño de la matriz
#define SIZE 4

// Declaración de funciones
int contar_unos_fila(int m[][SIZE], int fila);
int contar_unos_columna(int m[][SIZE], int col);
int es_identidad(int m[][SIZE]);
int tiene_fila_completa(int m[][SIZE]);
int tiene_columna_completa(int m[][SIZE]);

// Función principal
int main(void) {

    // Matriz identidad de ejemplo
    int m[SIZE][SIZE] = {
        {1, 0, 0, 0},
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    // Matriz aleatoria
    int matriz_aleatoria[SIZE][SIZE];

    // Inicializa la semilla para números aleatorios
    srand(time(NULL));

    // Imprime la matriz ingresada
    printf("Matriz ingresada:\n");

    // Recorre filas
    for (int i = 0; i < SIZE; i++) {

        // Recorre columnas
        for (int j = 0; j < SIZE; j++) {

            // Imprime cada elemento
            printf("%d ", m[i][j]);
        }

        // Salto de línea
        printf("\n");
    }

    // Verifica si es matriz identidad
    printf("Es matriz identidad: %s\n",
           es_identidad(m) ? "si" : "no");

    // Verifica si existe una fila completa de unos
    printf("Tiene fila completa de unos: %s\n",
           tiene_fila_completa(m) ? "si" : "no");

    // Verifica si existe una columna completa de unos
    printf("Tiene columna completa de unos: %s\n",
           tiene_columna_completa(m) ? "si" : "no");

    // Título para la matriz aleatoria
    printf("\nMatriz aleatoria:\n");

    // Llena la matriz con números aleatorios
    for (int i = 0; i < SIZE; i++) {

        for (int j = 0; j < SIZE; j++) {

            // Genera un 0 o un 1 aleatoriamente
            matriz_aleatoria[i][j] = rand() % 2;

            // Imprime el número generado
            printf("%d ", matriz_aleatoria[i][j]);
        }

        printf("\n");
    }

    // Analiza la matriz aleatoria
    printf("Es matriz identidad: %s\n",
           es_identidad(matriz_aleatoria) ? "si" : "no");

    printf("Tiene fila completa de unos: %s\n",
           tiene_fila_completa(matriz_aleatoria) ? "si" : "no");

    printf("Tiene columna completa de unos: %s\n",
           tiene_columna_completa(matriz_aleatoria) ? "si" : "no");

    return 0;
}

// Cuenta cuántos unos tiene una fila
int contar_unos_fila(int m[][SIZE], int fila) {

    int contador = 0;

    // Recorre las columnas de la fila
    for (int j = 0; j < SIZE; j++) {

        // Si encuentra un 1, suma al contador
        if (m[fila][j] == 1) {
            contador++;
        }
    }

    // Retorna la cantidad de unos
    return contador;
}

// Cuenta cuántos unos tiene una columna
int contar_unos_columna(int m[][SIZE], int col) {

    int contador = 0;

    // Recorre las filas de la columna
    for (int i = 0; i < SIZE; i++) {

        // Si encuentra un 1, suma al contador
        if (m[i][col] == 1) {
            contador++;
        }
    }

    // Retorna la cantidad de unos
    return contador;
}

// Verifica si una matriz es identidad
int es_identidad(int m[][SIZE]) {

    // Recorre filas
    for (int i = 0; i < SIZE; i++) {

        // Recorre columnas
        for (int j = 0; j < SIZE; j++) {

            // Verifica diagonal principal
            if (i == j && m[i][j] != 1) {
                return 0;
            }

            // Verifica el resto de posiciones
            if (i != j && m[i][j] != 0) {
                return 0;
            }
        }
    }

    // Si todo está correcto, retorna 1
    return 1;
}

// Verifica si existe una fila llena de unos
int tiene_fila_completa(int m[][SIZE]) {

    // Recorre las filas
    for (int i = 0; i < SIZE; i++) {

        // Si una fila tiene SIZE unos
        if (contar_unos_fila(m, i) == SIZE) {
            return 1;
        }
    }

    // Si ninguna fila cumple
    return 0;
}

// Verifica si existe una columna llena de unos
int tiene_columna_completa(int m[][SIZE]) {

    // Recorre las columnas
    for (int j = 0; j < SIZE; j++) {

        // Si una columna tiene SIZE unos
        if (contar_unos_columna(m, j) == SIZE) {
            return 1;
        }
    }

    // Si ninguna columna cumple
    return 0;
}
