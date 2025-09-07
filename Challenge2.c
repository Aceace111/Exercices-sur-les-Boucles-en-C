#include <stdio.h>

int main() {
    int n;
    int fact = 1;

    printf("Entrez un nombre: ");
    scanf("%d", &n);

    if (n == 0) {
    fact = 1;
    }

    else {
    for (int i = 1; i <= n; i++) {
        fact = fact * i;
    }
}

    printf("La factorielle de %d est: %d", n, fact);
    
    return 0;
}