#include <stdio.h>
#include <string.h>

int main() {
    char a[100], b[100];
    int l = 0, i = 0;

    printf("Enter string: ");
    // scanf("%s", a);

    gets(a);

    
    while (a[l] != '\0') {
        l++;
    }

    
    for (i = 0; i < l; i++) {
        b[i] = a[l - i - 1];
    }
    b[l] = '\0';



    //  for (int i = l - 1, j = 0; i >= 0; i--, j++) {
    //     b[j] = a[i];
    // }
    // b[l] = '\0';

    // strrev(a); 

    printf("Reversed string is: %s\n", b);

    return 0;
}
