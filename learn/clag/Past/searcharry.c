#include <stdio.h>

int main() {
    int n, i, a, b = 0;

   
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    printf("Enter the element to search: ");
    scanf("%d", &a);

   
    for (i = 0; i < n; i++) {
        if (arr[i] == a) {
            b = 1; 
            break;     
        }
    }

    
    if (b) {
        printf("Element %d found at position %d.\n",a, i + 1);
    } else {
        printf("Element %d not found in the array.\n", a);
    }

    return 0;
}
