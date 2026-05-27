//write program to find whetre string is plimdrom or not 
#include<stdio.h>
#include<string.h>
int main(){
   
  

   char a[100];
   printf("Enter the string :");
   scanf("%s",a);
   int l,f=0;
   l=strlen(a);

   for(int i=0;a[i]!='\0';i++){
    if(a[i]==a[l-i-1]){
        f=1;
    }
   }

   if(f==0)printf("string is not palindrome");
   else printf("string is  palindrome");
   
    return 0;
}