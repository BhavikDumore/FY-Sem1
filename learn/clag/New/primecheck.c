#include<stdio.h>
int main(){
    int n,f=0;
    printf("Enter number:");
    scanf("%d",&n);


    for(int i=2;i<n;i++){
        if(n%i==0){
            f=1;
            break;
            }
    }

    if(f==0)printf("you entered the prime number :");
    else printf("you entered the not prime number :");
    
    return 0;
}