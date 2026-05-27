#include <stdio.h>
#include <string.h>

int main() {
    char str[100], b[100], c[200]; 
        int n, i = 0;

    printf("Enter string: ");
    scanf("%[^\n]", str);

    printf("Enter the position where you want to insert the new string: ");
    scanf("%d", &n);

    printf("Enter the new string: ");
    scanf("%s", b);


    for (i = 0; i < n; i++) {
        c[i] = str[i];
    }


    int j = 0;
    while (b[j] != '\0') {
        c[i++] = b[j++];
    }


    j = n;
    while (str[j] != '\0') {
        c[i++] = str[j++];
    }

    c[i] = '\0'; 

    printf("\nResult: %s\n", c);

    return 0;
}
