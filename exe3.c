#include <stdio.h>

int main() {
    int nombre, somme = 0;
    
    printf("Taille du tableau: ");
    scanf("%d", &nombre);
    
    int tableau[nombre];
    
    for(int i=0; i<nombre; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau[i]);
        somme += tableau[i];
    }
    
    printf("Somme: %d", somme);
    
    return 0;
}