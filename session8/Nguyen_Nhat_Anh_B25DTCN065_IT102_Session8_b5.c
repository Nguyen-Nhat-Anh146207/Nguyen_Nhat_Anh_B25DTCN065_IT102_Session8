#include <stdio.h>

int main() {
    int n = 5, i; 
    int array[5]={12, 5, 23, 8, 17};  
    
    printf("Mang da khai bao: ");
    for ( i = 0; i < n; i++) {
        printf("%d", array[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");
    
    int max = array[0];
    int min = array[0];
   
    for( i = 1; i < n; i++) {
        if(array[i] > max) {
            max = array[i];
        }
        if(array[i] < min) {
            min = array[i];
        }
    }
    
    printf("Phan tu lon nhat: %d\n", max);
    printf("Phan tu nho nhat: %d\n", min);
    
    return 0;
}
