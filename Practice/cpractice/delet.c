#include<stdio.h>

int main() {
    int a[] = {1, 2, 4, 6, 7, 8, 9};
    int size = 7;  // Size of the array

    for (int i = 0; i < size; i++) {
        if (a[i] < 2) continue;  

        int is_prime = 0;  
        for (int j = 2; j < a[i]; j++) {
            if (a[i] % j == 0) {
                is_prime = 1;  
                break; 
            }
        }

        if (is_prime==0) {
            a[i] = -1;  
        }
    }

    printf("The deleted array is: ");
    for (int i = 0; i < size; i++) {
        if (a[i] != -1) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}