//Write a C program to find the missing number in the array. (Take sequential array and find the missing number)
#include<stdio.h>

int main() {
    int n, total, sum = 0;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n-1];

    printf("Enter %d elements (1 to %d, with one missing):\n", n-1, n);
    for (int i = 0; i < n-1; i++) {
        scanf("%d", &a[i]);
        sum += a[i];
    }

    total = n * (n + 1) / 2;
    printf("The missing number is: %d\n", total - sum);
    
    return 0;
}