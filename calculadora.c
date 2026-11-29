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
    if (opcion == 2) {
     resultado = num1 - num2;
     printf("Resultado de la resta: %.2f\n", resultado);
 }

    // --- BLOQUE MULTIPLICACION ---
    if (opcion == 3) {
     resultado = num1 * num2;
     printf("Resultado de la multiplicacion: %.2f\n", resultado);
 }

    // --- BLOQUE DIVISION ---
    if (opcion == 4) {
     if (num2 != 0) {
         resultado = num1 / num2;
         printf("Resultado de la division: %.2f\n", resultado);
     } else {
         printf("Error: No se puede dividir entre cero.\n");
     }
 }

    return 0;
}