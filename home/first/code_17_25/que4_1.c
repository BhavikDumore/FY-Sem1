//Function with No Return Value and No Arguments
#include<stdio.h>


void swapNoArgs();

int main() {
    
    swapNoArgs(); 
    return 0;
}


void swapNoArgs() {
    int x, y, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    temp = x;
    x = y;
    y = temp;
    printf("Swapped values: x = %d, y = %d\n", x, y);
}
