#include <stdio.h>

int main() {
    int nombre, ancient, nouveau;
    
    printf("Taille du tableau: ");
    scanf("%d", &nombre);
    
    int tableau[nombre];
    
    for(int i=0; i<nombre; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
    }
    
    printf("Valeur a remplacer: ");
    scanf("%d", &ancient);
    printf("Nouvelle valeur: ");
    scanf("%d", &nouveau);
    
    for(int i=0; i<nombre; i++) {
        if(tableau[i] == ancient) {
            tableau[i] = nouveau;
        }
    }
    
    printf("Tableau modifie: ");
    for(int i=0; i<nombre; i++) {
        printf("%d ", tableau[i]);
    }
    
    return 0;
}