//Function with No Return Value but With Arguments
#include<stdio.h>


void swapWithArgs(int, int);

int main() {
    int a, b;

  
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    printf("Original values: a = %d, b = %d\n", a, b);
    swapWithArgs(a, b);
    return 0;
}


void swapWithArgs(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    printf("Swapped values inside function: x = %d, y = %d\n", x, y);
}

