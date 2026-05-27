#include <stdio.h>

int main()
{
    int a,b,c;
    printf("Enter the number");
    scanf("%d %d %d",&a,&b,&c);

    if(a==b==c)
    printf("all are equal");

    

    if(a>b && a>c)
    printf("%d is big no",a);

    if(b>a && b>c)
    printf("%d is a big no",b);

    if(c>a && c>b)
    printf("%d is a big no",c);


    return 0;
}