#include<stdio.h>
#include<math.h>

int main() {
    int n, originalNum, sum = 0, digits = 0, remainder;
    printf("Enter number: ");
    scanf("%d", &n);
    
    originalNum = n;
    
    // Count number of digits
    while (n != 0) {
        n /= 10;
        digits++;
    }

    n = originalNum; // Restore the original number for calculation

    // Calculate the Armstrong sum
    while (n != 0) {
        remainder = n % 10;
        sum += pow(remainder, digits);  // Raise the digit to the power of the number of digits
        n /= 10;
    }

    // Check if the number is Armstrong
    if (sum == originalNum)
        printf("The number is Armstrong\n");
    else
        printf("Not an Armstrong\n");

    return 0;
}
