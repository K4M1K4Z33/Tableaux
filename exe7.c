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
    
    for(int i=0; i<nombre-1; i++) {
        for(int j=0; j<nombre-i-1; j++) {
            if(tableau[j] > tableau[j+1]) {
                int temp = tableau[j];
                tableau[j] = tableau[j+1];
                tableau[j+1] = temp;
            }
        }
    }
    
    printf("Tri par ordre croissant: ");
    for(int i=0; i<nombre; i++) {
        printf("%d ", tableau[i]);
    }
    
    return 0;
}