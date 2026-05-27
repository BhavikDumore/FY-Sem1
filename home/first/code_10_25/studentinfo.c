#include <stdio.h>

int main() {
    char name[100], division[10];
    int prn;


    printf("Enter your name: ");
    scanf("%s", name); 
    printf("Enter your PRN: ");
    scanf("%d", prn);
    printf("Enter your division: ");
    scanf("%s", division);

    
    printf("\nStudent Information:\n");
    printf("Name: %s\n", name);
    printf("PRN: %d\n", prn);
    printf("Division: %s\n", division);

    return 0;
}
