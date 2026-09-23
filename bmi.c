#include <stdio.h>

int main(void) {
    float peso, altura, imc;
    printf ("Ingrese el peso en kg:\n");
    scanf ("%f", &peso);

    printf ("Ingrese la altura en metros:\n");
    scanf ("%f", &altura);

    imc = peso / (altura*altura);

    printf ("Su indice de masa corporal es: %.2f\n", imc);
    printf ("Indice | condicion\n");
    printf("----------------------\n");
    printf("<18.5 | Bajo peso\n");
    printf("18.5 a 24.9 | Normal\n");
    printf("<25 a 29.9 | Sobrepeso\n");
    printf(" >=30 | Obesidad\n");
    
    if (imc < 18.5) {
        printf ("Su condicion es: Bajo");
    }
    else if (imc <= 24.9 ) {
        printf ("Su condicion es: Normal");
    }
    else if (imc <= 29.9 ) {
        printf ("Su condicion es: Sobrepeso");
    }
    else {
        printf ("Su condicion es: Obesidad");
    }
    return 0;
}
