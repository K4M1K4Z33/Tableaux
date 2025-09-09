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
    
    for(int i=0; i<nombre/2; i++) {
        int temp = tableau[i];
        tableau[i] = tableau[nombre-1-i];
        tableau[nombre-1-i] = temp;
    }
    
    printf("Tableau inverse: ");
    for(int i=0; i<nombre; i++) {
        printf("%d ", tableau[i]);
    }
    
    return 0;
}