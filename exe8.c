#include <stdio.h>

int main() {
    int n;
    
    printf("Taille du tableau: ");
    scanf("%d", &n);
    
    int tableau1[n];
    int tableau2[n];
    
    for(int i=0; i<n; i++) {
        printf("Element %d: ", i+1);
        scanf("%d", &tableau1[i]);
        tableau2[i] = tableau1[i];
    }
    
    printf("Tableau original: ");
    for(int i=0; i<n; i++) {
        printf("%d ", tableau1[i]);
    }
    
    printf("\nTableau copie: ");
    for(int i=0; i<n; i++) {
        printf("%d ", tableau2[i]);
    }
    
    return 0;
}