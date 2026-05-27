#include <stdio.h>

int main() {
    int num;
    int factorial = 1;

    
    printf("Enter a positive integer: ");
    scanf("%d", &num);


       
        for (int i = 1; i <= num; i++) {
           // factorial *= i;
           factorial=factorial*i;
        }
        // Display the result
        printf("Factorial of %d = %d\n", num, factorial);


    return 0;
}
