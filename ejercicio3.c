#include <stdio.h> // Biblioteca para usar printf y scanf

// Cantidad máxima de sensores
#define MAX_SENSORES 10

// Se crean los posibles estados del sensor
typedef enum { NORMAL, ALERTA, FALLO } EstadoSensor;

// Estructura para guardar información de cada sensor
typedef struct {

    int id;              // Identificador del sensor
    float valor;         // Valor que registra el sensor
    EstadoSensor estado; // Estado del sensor

} Lectura;

// Declaración de funciones
EstadoSensor clasificar(float valor);
int contar_estado(Lectura s[], int n, EstadoSensor e);
int lectura_extrema(Lectura s[], int n);

// Función principal
int main(void) {

    // Arreglo para guardar los sensores
    Lectura sensores[MAX_SENSORES];

    // Variable para guardar el índice del sensor más extremo
    int indice_extremo;

    // Ciclo para leer los datos de los sensores
    for (int i = 0; i < MAX_SENSORES; i++) {

        // Pide el ID del sensor
        printf("Ingrese el identificador del sensor %d: ", i + 1);
        scanf("%d", &sensores[i].id);

        // Pide el valor del sensor
        printf("Ingrese el valor del sensor %d: ", i + 1);
        scanf("%f", &sensores[i].valor);

        // Clasifica automáticamente el estado
        sensores[i].estado = clasificar(sensores[i].valor);
    }

    // Imprime el título de la tabla
    printf("\nTabla de lecturas:\n");
    printf("ID\tValor\tEstado\n");

    // Recorre todos los sensores para imprimirlos
    for (int i = 0; i < MAX_SENSORES; i++) {

        // Imprime ID y valor
        printf("%d\t%.2f\t", sensores[i].id, sensores[i].valor);

        // Imprime el estado del sensor
        if (sensores[i].estado == NORMAL) {

            printf("NORMAL\n");

        } else if (sensores[i].estado == ALERTA) {

            printf("ALERTA\n");

        } else {

            printf("FALLO\n");
        }
    }

    // Imprime cuántos sensores hay en cada estado
    printf("\nConteo de estados:\n");

    printf("NORMAL: %d\n",
           contar_estado(sensores, MAX_SENSORES, NORMAL));

    printf("ALERTA: %d\n",
           contar_estado(sensores, MAX_SENSORES, ALERTA));

    printf("FALLO: %d\n",
           contar_estado(sensores, MAX_SENSORES, FALLO));

    // Busca la lectura más alejada de 50.0
    indice_extremo = lectura_extrema(sensores, MAX_SENSORES);

    // Imprime el sensor más extremo
    printf("\nLectura mas alejada de 50.0:\n");

    printf("ID: %d\n", sensores[indice_extremo].id);

    printf("Valor: %.2f\n",
           sensores[indice_extremo].valor);

    return 0;
}

// Función para clasificar el estado del sensor
EstadoSensor clasificar(float valor) {

    // Si está entre 40 y 60
    if (valor >= 40.0 && valor <= 60.0) {

        return NORMAL;

    // Si está entre 20 y 40 o entre 60 y 80
    } else if ((valor >= 20.0 && valor < 40.0) ||
               (valor > 60.0 && valor <= 80.0)) {

        return ALERTA;

    // Cualquier otro valor es FALLO
    } else {

        return FALLO;
    }
}

// Cuenta cuántos sensores tienen cierto estado
int contar_estado(Lectura s[], int n, EstadoSensor e) {

    int contador = 0;

    // Recorre todos los sensores
    for (int i = 0; i < n; i++) {

        // Si el estado coincide
        if (s[i].estado == e) {

            contador++;
        }
    }

    // Retorna la cantidad encontrada
    return contador;
}

// Busca el sensor más alejado de 50.0
int lectura_extrema(Lectura s[], int n) {

    // Guarda la posición del sensor más extremo
    int indice_extremo = 0;

    // Variables para calcular distancias
    float mayor_distancia;
    float distancia;

    // Distancia inicial
    mayor_distancia = s[0].valor - 50.0;

    // Convierte a positivo si es negativo
    if (mayor_distancia < 0) {

        mayor_distancia = mayor_distancia * -1;
    }

    // Recorre el resto de sensores
    for (int i = 1; i < n; i++) {

        // Calcula distancia respecto a 50
        distancia = s[i].valor - 50.0;

        // Convierte a positivo si es negativo
        if (distancia < 0) {

            distancia = distancia * -1;
        }

        // Si encuentra una distancia mayor
        if (distancia > mayor_distancia) {

            mayor_distancia = distancia;

            // Guarda la posición
            indice_extremo = i;
        }
    }

    // Retorna el índice del sensor más extremo
    return indice_extremo;
}
