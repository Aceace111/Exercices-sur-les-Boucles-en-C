#include <stdio.h>

int main() {
    int n, somme_for = 0, somme_while = 0, somme_formule = 0;

    // Saisie de l'utilisateur
    printf("Entrez un entier positif n: ");
    scanf("%d", &n);

    printf("\n--- Méthode avec boucle FOR ---\n");
    for(int i = 1; i <= n; i++) {
        somme_for += i;
        printf("Après avoir ajouté %d, somme = %d\n", i, somme_for);
    }
    printf("Somme finale avec FOR = %d\n\n", somme_for);

    printf("--- Méthode avec boucle WHILE ---\n");
    int i = 1;
    while(i <= n) {
        somme_while += i;
        printf("Après avoir ajouté %d, somme = %d\n", i, somme_while);
        i++;
    }
    printf("Somme finale avec WHILE = %d\n\n", somme_while);

    printf("--- Méthode avec formule directe ---\n");
    somme_formule = n * (n + 1) / 2;
    printf("Somme finale avec formule = %d\n\n", somme_formule);

    // Vérification
    if(somme_for == somme_while && somme_while == somme_formule) {
        printf("✅ Les trois méthodes donnent le même résultat!\n");
    } else {
        printf("⚠️ Il y a une différence entre les méthodes.\n");
    }

    return 0;
}
