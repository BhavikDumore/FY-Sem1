#include<stdio.h>

// Function to swap values and return the swapped value
int swapAndReturn(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
    return 0; // Returning 0 just as a convention (not used in this example)
}

int main() {
    int a, b;

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    printf("Original values: a = %d, b = %d\n", a, b);

    // Call the function to swap
    swapAndReturn(a, b);

    // Print swapped values
    printf("Swapped values: a = %d, b = %d\n", a, b);
    return 0; 
    }
