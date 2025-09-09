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
    
    printf("Nombres impairs: ");
    for(int i=0; i<nombre; i++) {
        if(tableau[i] % 2 - 1 == 0) {
            printf("%d ", tableau[i]);
        }
    }
    
    return 0;
}