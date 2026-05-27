#include <stdio.h>

int main() {
    int n, sum = 0, term = 1;

    printf("Enter total number of terms: ");
    scanf("%d", &n);


    for (int i = 1; i <= n; i++) {
        sum += term;
        term = term * 10 + 1; 
    }


    printf("SUM of the series is: %d\n", sum);
    
    return 0;
}
