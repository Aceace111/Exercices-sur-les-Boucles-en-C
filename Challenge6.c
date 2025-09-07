#include <stdio.h>

int main() {
    int n, i;

    // Demande à l'utilisateur combien de nombres pairs afficher
    printf("Entrez le nombre de nombres pairs à afficher : ");
    scanf("%d", &n);

    printf("Approche 1 (2*i) : ");
    for(i = 1; i <= n; i++) {
        printf("%d ", 2 * i);
    }
    printf("\n");

    printf("Approche 2 (incrément de 2 à partir de 2) : ");
    int pair = 2;
    for(i = 0; i < n; i++) {
        printf("%d ", pair);
        pair += 2;
    }
    printf("\n");

    return 0;
}