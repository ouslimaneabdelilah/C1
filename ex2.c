#include <stdio.h>

int main() {
    int x[4] = {1, 2, 3, 4};
    int n = 4; 
    int der = x[n - 1];
    for (int i = n - 1; i > 0; i--) {
        x[i] = x[i - 1];
    }
    x[0] = der;
    printf("Tableau decale : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", x[i]);
    }
    printf("\n");
    
    return 0;
}