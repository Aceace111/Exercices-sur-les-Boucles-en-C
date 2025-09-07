#include <stdio.h>

int main() {
    int nombre, compteur = 0;

    // Demander à l'utilisateur d'entrer un entier positif
    printf("Entrez un entier positif : ");
    scanf("%d", &nombre);

    // Cas particulier si le nombre est 0
    if (nombre == 0) {
        compteur = 1;
    } else {
        // Boucle pour compter les chiffres
        while (nombre > 0) {
            compteur++;        // Incrémenter le compteur
            nombre = nombre / 10; // Retirer le dernier chiffre
        }
    }

    printf("Le nombre de chiffres est : %d\n", compteur);

    return 0;
}
