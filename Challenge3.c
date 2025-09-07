#include <stdio.h>

int main() {

        int n, somme = 0, i;

        printf("Entrez un nombre n : ");
        scanf("%d", &n);

            for(i = 1; i <= n; i++) 
            {
            somme = somme + i;
            }
                printf("La somme des %d premiers nombres naturels est : %d\n", n, somme);
    
    return 0;

}