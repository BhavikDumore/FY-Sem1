#include <stdio.h>

int isPowerOf2(int n) {
    return (n > 0) && ((n & (n - 1)) == 0);
}

int main() {
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    if (isPowerOf2(n)) {
        printf("Yes, %d is a power of 2.\n", n);
    } else {
        printf("No, %d is not a power of 2.\n", n);
    }

    return 0;
}
