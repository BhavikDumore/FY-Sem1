#include<stdio.h>
int main(){
    int c,b,a[100],i=0,l=0;
    char n[100];
    printf("Enter the 8 Bite Binery number :");
    scanf("%s",n);
    while (n[i]!=0)
    {   
        a[i]=n[i]-'0';
       l++; 
       i++;
    }

    printf("Enter the positions p1 and p2 :");
    scanf("%d%d",&c,&b);

    for(int j=c;j<=b;j++){
        printf("%d ",a[j]);
    }

    
    return 0;
}