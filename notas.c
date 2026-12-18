#include <stdio.h>

/*
Ingrese 3 notas entre 1 y 10, calcular si el estudiante aprobo o no aprobo la asignatura
*/

int main() {
    float nota1, nota2, nota3, promedio = 0;
    int cont = 1;

    // Encabezado decorado
    printf("\n====================================================\n");
    printf("       SISTEMA DE CALCULO DE CALIFICACIONES\n");
    printf("====================================================\n");
    printf(" * Ingrese 3 notas validas en un rango de 1 a 10\n");
    printf("----------------------------------------------------\n\n");

    // Primera nota (25%)
    do {
        printf("  [%d/3] Ingrese la primera nota (25%%): ", cont);
        if (scanf("%f", &nota1) != 1) {
            while (getchar() != '\n'); // Evita bucle si ingresan letras
            nota1 = 0;
        }
        if (nota1 < 1 || nota1 > 10) {
            printf("  \033[1;31m[!] Error: La nota debe estar entre 1 y 10.\033[0m\n\n");
        }
    } while (nota1 < 1 || nota1 > 10);
    cont++;

    // Segunda nota (35%)
    do {
        printf("  [%d/3] Ingrese la segunda nota (35%%): ", cont);
        if (scanf("%f", &nota2) != 1) {
            while (getchar() != '\n');
            nota2 = 0;
        }
        if (nota2 < 1.0 || nota2 > 10) {
            printf("  \033[1;31m[!] Error: La nota debe estar entre 1 y 10.\033[0m\n\n");
        }
    } while (nota2 < 1 || nota2 > 10);
    cont++;

    // Tercera nota (40%)
    do {
        printf("  [%d/3] Ingrese la tercera nota (40%%): ", cont);
        if (scanf("%f", &nota3) != 1) {
            while (getchar() != '\n');
            nota3 = 0;
        }
        if (nota3 < 1 || nota3 > 10) {
            printf("  \033[1;31m[!] Error: La nota debe estar entre 1 y 10.\033[0m\n\n");
        }
    } while (nota3 < 1.0 || nota3 > 10);

    // Calculo del promedio ponderado
    promedio = nota1 * 0.25 + nota2 * 0.35 + nota3 * 0.4;

    // Resumen de resultados
    printf("\n====================================================\n");
    printf("                 RESUMEN FINAL\n");
    printf("====================================================\n");
    printf("  * Nota 1 (25%%) : %.2f\n", nota1);
    printf("  * Nota 2 (35%%) : %.2f\n", nota2);
    printf("  * Nota 3 (40%%) : %.2f\n", nota3);
    printf("----------------------------------------------------\n");
    printf("  PROMEDIO FINAL : %.2f / 10.00\n", promedio);
    printf("----------------------------------------------------\n");

    if (promedio >= 6.0) {
        printf("  ESTADO: \033[1;32m[ APROBADO ]\033[0m - Felicidades!\n");
    } else {
        printf("  ESTADO: \033[1;31m[ REPROBADO ]\033[0m - No alcanzo la nota minima.\n");
    }
    printf("====================================================\n\n");

    return 0;
}