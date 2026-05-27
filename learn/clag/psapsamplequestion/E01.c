#include<stdio.h>
int main(){
    char a[100];
    printf("Enter the string :");
    scanf("%s",a);
    int l=0,alpha=0;

    for(int i=0;a[i]!='\0';i++){
       
        if(a[i]>='0' && a[i]<='9'){
             l++;
        } else alpha++;
    }
    printf("The number of no are :%d",l);
     printf("\nThe number of alphabat are :%d",alpha);
   
    
    return 0;
}