#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printf("Enter the value of m:");
    scanf("%d",&m);
    int a[n][n],b[m][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Enter the %d %d element",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Enter the %d %d element",i,j);
            scanf("%d",&b[i][j]);
        }
    }
      for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",a[i][j]);
           
        }printf("\n");
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",b[i][j]);
           
        }printf("\n");
    }


    return 0;
}