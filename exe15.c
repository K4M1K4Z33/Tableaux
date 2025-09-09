#include <stdio.h>

int main() {
    int nombre1, nombre2;
    
    printf("Taille tableau 1: ");
    scanf("%d", &nombre1);
    
    int tableau1[nombre1];
    for(int i=0; i<nombre1; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau1[i]);
    }
    
    printf("Taille tableau 2: ");
    scanf("%d", &nombre2);
    
    int tableau2[nombre2];
    for(int i=0; i<nombre2; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau2[i]);
    }
    
    int nombre3 = nombre1 + nombre2;
    int tableau3[nombre3];
    
    for(int i=0; i<nombre1; i++) {
        tableau3[i] = tableau1[i];
    }
    for(int i=0; i<nombre2; i++) {
        tableau3[nombre1+i] = tableau2[i];
    }
    
    printf("Tableau fusionne: ");
    for(int i=0; i<nombre3; i++) {
        printf("%d ", tableau3[i]);
    }
    
    return 0;
}
