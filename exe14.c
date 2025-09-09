#include <stdio.h>

int main() {
    int n;
    float somme = 0;
    
    printf("Taille du tableau: ");
    scanf("%d", &n);
    
    if(n == 0) {
        printf("Erreur: tableau vide\n");
        return 0;
    }
    
    int tableau[n];
    
    for(int i=0; i<n; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
        somme += tableau[i];
    }
    
    float moyenne = somme / n;
    printf("Moyenne: %.2f", moyenne);
    
    return 0;
}