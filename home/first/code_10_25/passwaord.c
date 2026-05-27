#include <stdio.h>
#include <string.h>

int main() {
    char b[100];
    char a[] = "BhavikDumore";
    
    printf("Enter password: ");
    scanf("%s", b);

    if (strcmp(a, b) == 0) {
        printf("Password is correct\n");
    } else {
        printf("Password is incorrect\n");
    }

    return 0;
}
