#include<stdio.h>

int i = 1;

void squ(int n) {
    printf("%d ", i * i);
    if (i < n) {
        i++;
        squ(n);
    }
}

int main() {
    int n;
    printf("Upto what number you want to print squares recursively: ");
    scanf("%d", &n);  
    squ(n);
    return 0;
}
