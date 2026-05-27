#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";
    int frequency[256] = {0};
    
    for (int i = 0; i < strlen(str); i++) {
        frequency[(int)str[i]]++;
    }
    
    printf("Character frequencies:\n");
    for (int i = 0; i < 256; i++) {
        if (frequency[i] > 0) {
            printf("%c occurs %d times\n", (char)i, frequency[i]);
        }
    }
    
    return 0;
}
