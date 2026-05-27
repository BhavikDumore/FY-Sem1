#include<stdio.h>
void sum(int,int*);
int main(){
    int n;
    printf("Enter the limet of an array:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        printf("Enter %d element :",i+1);
        scanf("%d",&a[i]);
    }
    int *p=a;
    sum(n,p);
    return 0;
}

void sum(int n,int *p){
    int sum=0;
    for(int i=0;i<n;i++){
        sum += *p;
        p++;
    }
    printf("The sum is %d",sum);
}