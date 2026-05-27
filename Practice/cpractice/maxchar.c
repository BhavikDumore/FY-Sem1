#include <stdio.h>

int main() {
    char str[100], maxChar;
    int count[256] = {0}, max = 0;

    printf("Enter the string: ");
    scanf("%[^\n]", str);

    for (int i = 0; str[i] != '\0'; i++) {
        count[str[i]]++;
        if (count[str[i]] > max) {
            max = count[str[i]];
            maxChar = str[i];
        }
    }

    printf("Most frequent character: '%c' (%d times)\n", maxChar, max);
    return 0;
}
