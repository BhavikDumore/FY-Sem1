#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int a[n][n], b[n][n], c[n][n]; 

   
    printf("Enter elements for array a:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    
    printf("Enter elements for array a:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Enter a[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }


    printf("Enter elements for array a:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            c[i][j]=0;
          for(int k=0;k < n; k++){
            c[i][j]=c[i][j]+a[i][k]*b[k][j];
                                                                                                                                 
          }
        }
    }

       printf("Enter elements for array a:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
           printf(" %d ",c[i][j]);
        }printf("\n");
    }    

    return 0;
}
