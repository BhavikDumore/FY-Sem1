#include<stdio.h>
int main(){
    int n,r,n1=1,r1=1,n2=1;
    printf("Enter n:");
    scanf("%d",&n);
    printf("Enter r:");
    scanf("%d",&r);

    for(int i=1;i<=n;i++){
        n1 *= i;
    }
      for(int i=1;i<=r;i++){
        r1 *= i;
    }
      for(int i=1;i<=n-r;i++){
        n2 *= i;
    }

    int permu=n1/(r1*n2);
    printf("The combition is %d",permu);

    return 0;
}