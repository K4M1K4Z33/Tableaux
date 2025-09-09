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
    
    int min = tableau[0];
    for(int i=1; i<nombre; i++) {
        if(tableau[i] < min) {
            min = tableau[i];
        }
    }
    
    printf("Minimum: %d", min);
    
    return 0;
}