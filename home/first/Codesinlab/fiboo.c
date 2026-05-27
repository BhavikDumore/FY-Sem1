#include <stdio.h>

int main() {
    int n, a=0,b=1,c;

   
    printf("Enter an integer: ");
    scanf("%d", &n);
    printf("Fibonacci series is %d , %d",a,b);

    for(int i=3;i<=n;++i){
        
        c=a+b;
        printf(" , %d",c);
        a=b;
        b=c;
    }

    return 0;
}

