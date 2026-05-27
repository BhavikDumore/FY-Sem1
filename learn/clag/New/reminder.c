// Take two integers input, a and b : a>b, and find the
// remainder when a is divided by b.

#include<stdio.h>
int main(){
              int a,b;
              float q,r;
              printf("Enter the value of a:");
              scanf("%d",&a);

            printf("Enter the value of b:");
              scanf("%d",&b);

              if(a>b)
              {
                q=a/b;
                r=a%b;
                printf("The reminder is %f and qusent is %f",r,q);
              }
              
    return 0;
}