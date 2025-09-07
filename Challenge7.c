#include <stdio.h>

int main() {
    int nombre, inversé = 0, dernier_chiffre;

    // Demander à l'utilisateur d'entrer un nombre
    printf("Entrez un nombre entier : ");
    scanf("%d", &nombre);

    // Boucle pour inverser le nombre
    while (nombre != 0) {
        dernier_chiffre = nombre % 10;        // Extraire le dernier chiffre
        inversé = inversé * 10 + dernier_chiffre; // Ajouter le chiffre au nombre inversé
        nombre = nombre / 10;                 // Supprimer le dernier chiffre
    }

    printf("Le nombre inversé est : %d\n", inversé);

    return 0;
}
