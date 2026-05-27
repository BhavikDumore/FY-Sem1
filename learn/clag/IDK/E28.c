#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the row :");
    scanf("%d",&n);
    printf("Enter the column :");
    scanf("%d",&m);
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the %d%d element",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
      printf("row major form \n");
        for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          
            printf("%d ",a[i][j]);
        }printf("\n");
    }

      printf("column major form \n");
        for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
          
            printf("%d ",a[i][j]);
        }printf("\n");
    }
    

}