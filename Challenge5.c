#include <stdio.h>

int main() {
    int base, exposant;
    long resultat = 1;

    printf("Entrez la base: ");
    scanf("%d", &base);

    printf("Entrez l'exposant: ");
    scanf("%d", &exposant);

    if(exposant == 0) {
        resultat = 1;
    } else if(exposant > 0) {
        for(int i = 1; i <= exposant; i++) {
            resultat *= base;
        }
    } else {
        for(int i = 1; i <= -exposant; i++) {
            resultat *= base;
        }
        printf("Résultat = %.5f\n", 1.0 / resultat);
        return 0;
    }

    printf("Résultat = %ld\n", resultat);

    return 0;
}
