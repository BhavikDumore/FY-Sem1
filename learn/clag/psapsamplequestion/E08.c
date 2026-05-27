#include <stdio.h>

int main() {
    int i, j,n;
    printf("Enter the number you want to find fact :");
    scanf("%d",&n);

    // Upper half of the pattern
    for (i = 1; i <= 5; i++) {
        char ch = 'A';
        for (j = 1; j <= i; j++) {
            printf("%c   ", ch);
            ch++;
        }
        printf("\n");
    }

    // Lower half of the pattern
    for (i = 4; i >= 1; i--) {
        char ch = 'A';
        for (j = 1; j <= i; j++) {
            printf("%c   ", ch);
            ch++;
        }
        printf("\n");
    }

    int fact =1;
    for(int i=1;i<=n;i++){
        fact *= i;
    } printf("The factorial is :%d",fact);

    return 0;
}
