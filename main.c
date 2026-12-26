#include <stdio.h>
#include "operations.h"

int main(void) {
    float a, b;
    char op;

    printf("=== CALCULATRICE ===\n");
    printf("Operation (ex: 5 + 3) : ");

    if (scanf("%f %c %f", &a, &op, &b) != 3) {
        printf("Saisie invalide\n");
        return 1;
    }

    if (op == '+')
        printf("Resultat = %.2f\n", addition(a, b));
    else if (op == '-')
        printf("Resultat = %.2f\n", soustraction(a, b));
    else if (op == '*')
        printf("Resultat = %.2f\n", multiplication(a, b));
    else if (op == '/' && b != 0)
        printf("Resultat = %.2f\n", division(a, b));
    else
        printf("Operation impossible\n");

    return 0;
}