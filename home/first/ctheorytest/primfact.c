#include<stdio.h>
void primefact(int);
int isPrime(int);
int main() {
    int n;
     printf("Enter a number: ");
    scanf("%d", &n);
     primefact(n);


    //     if (isPrime(n)) {
    //     printf("%d is a prime number.\n", n);
    // }
  return 0;
}


void primefact(int m) {
    for (int i = 2; i < m; i++) {
        if (m % i == 0) {
            printf("%d ", i); 
            if (isPrime(i)) {
                printf("(Prime)\n");
            } else {
                printf("(Not Prime)\n");
            }
          }
      }}

int isPrime(int u) {

    for (int i = 2; i * i <= u; i++) {
        if (u % i == 0) {
           
            return 0; 
        }
        return 1;
}
}