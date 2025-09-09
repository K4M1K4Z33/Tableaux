#include <stdio.h>

int main() {
    int nombre, recherche;
    
    printf("Taille du tableau: ");
    scanf("%d", &nombre);
    
    int tableau[nombre];
    
    for(int i=0; i<nombre; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
    }
    
    printf("Element a rechercher: ");
    scanf("%d", &recherche);
    
    int trouve = 0;
    for(int i=0; i<nombre; i++) {
        if(tableau[i] == recherche) {
            printf("Il se trouve a la position %d\n", i+1);
            trouve = 1;
            break;
        }
    }
    
    if(!trouve) {
        printf("Element non trouve\n");
    }
    
    return 0;
}