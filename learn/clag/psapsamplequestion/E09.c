#include<stdio.h>
int main(){
    int i,j;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }printf("\n");
    }
    for(int i=5;i>=1;i--){
        char ch='E';
        for(int j=1;j<=i;j++){
            printf("%c ",ch);
            ch--;
        }printf("\n");
    }
    return 0;
}