#include<stdio.h>
int main(){
     char a[10],b[10];
   // char a[101],b[101];
     printf("\nEnter a string :");
     scanf("%s",&a);

     for(int i=0;a[i]!='\0';i++){
        b[i]=a[i];
     }
     printf("%s\n",a);
     printf("%s",b);


    return 0;
}