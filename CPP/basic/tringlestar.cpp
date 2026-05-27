#include<iostream>
using namespace std;
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=n;i>=0;i--){
        for(int j=0;j<=i;j++){
            if(j%2!=0){
            printf(" %d ",j+1);}
        }printf("\n");
    }
}