#include <stdio.h>

int main() {
    int nombre;
    
    printf("Taille du tableau: ");
    scanf("%d", &nombre);
    
    int tableau[nombre];
    
    for(int i=0; i<nombre; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
    }
    
    printf("Tableau: ");
    for(int i=0; i<nombre; i++) {
        printf("%d ", tableau[i]);
    }
    
    return 0;
}
