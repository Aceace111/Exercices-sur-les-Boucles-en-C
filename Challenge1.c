#include <stdio.h>

int main() {

    int n, i;

    printf("Entrez un nombre pour la table de multiplication: ");
    scanf("%d", &n);

    for(i = 0; i <= 10; i++) 
    
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}