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
    
    int max = tableau[0];
    for(int i=1; i<nombre; i++) {
        if(tableau[i] > max) {
            max = tableau[i];
        }
    }
    
    printf("Maximum: %d", max);
    
    return 0;
}