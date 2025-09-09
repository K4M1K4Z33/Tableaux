#include <stdio.h>

int main() {
    int nombre, facteur;
    int tableau[nombre];
    
    printf("Taille du tableau: ");
    scanf("%d", &nombre);
    
    for(int i=0; i<nombre; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
    }
    
    printf("Facteur: ");
    scanf("%d", &facteur);
    
    printf("Resultat: ");
    for(int i=0; i<nombre; i++) {
        printf("%d ", tableau[i] * facteur);
    }
    
    return 0;
}
