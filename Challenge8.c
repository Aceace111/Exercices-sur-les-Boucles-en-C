#include <stdio.h>

int main() {
    int n;
    printf("Entrez le nombre de termes de Fibonacci à générer : ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Veuillez entrer un nombre positif.\n");
        return 0;
    }

    int a = 0, b = 1; // Les deux premiers termes
    printf("Suite de Fibonacci : ");

    for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d ", a); // F(0)
        } else if (i == 1) {
            printf("%d ", b); // F(1)
        } else {
            int next = a + b; // F(n) = F(n-1) + F(n-2)
            printf("%d ", next);
            a = b;   // mettre à jour a
            b = next; // mettre à jour b
        }
    }

    printf("\n");
    return 0;
}
