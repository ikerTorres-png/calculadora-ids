#include <stdio.h>

int main() {
    int opcion;
    float num1, num2, resultado;

    printf("--- CALCULADORA ---\n");
    printf("1. Sumar\n");
    printf("2. Restar\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("Elige una opcion: ");
    scanf("%d", &opcion);

    printf("Ingresa el primer numero: ");
    scanf("%f", &num1);
    printf("Ingresa el segundo numero: ");
    scanf("%f", &num2);

    // --- BLOQUE SUMA ---
    if (opcion == 1) {
     resultado = num1 + num2;
     printf("Resultado de la suma: %.2f\n", resultado);
 }

    // --- BLOQUE RESTA ---

    // --- BLOQUE MULTIPLICACION ---

    // --- BLOQUE DIVISION ---

    return 0;
}