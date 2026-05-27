//Write a C program to find the first repeated element in an array.
#include<stdio.h>

int main() {
    int n, count = -1;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];

    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);        
    }

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                count = a[i];
                printf("The first repeated element is: %d\n", count);
                return 0;
            }
        }
    }

    printf("No repeated elements found.\n");
    return 0;
}