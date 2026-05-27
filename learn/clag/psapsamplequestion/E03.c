#include<stdio.h>
#include<string.h>
int main(){
    char a[100],b[100],s[100];
    printf("Enter the string :");
    scanf("%s",a);
     printf("Enter the string two:");
    scanf("%s",s);
    int l=strlen(a);
    int length=strlen(b);
    int j=0;
    printf("String lenght is %d",l);
     for(int i=l-1;i>=0;i--)
     {
        b[j]=a[i];
        j++;
        }   
     printf("\nThe reverse string is %s",b);
       for(int i=0;a[i]!='\0';i++){
        b[i]=a[i];
     }
     printf("\nThe copy string is %s",b);
    
    for(int i=0;s[i]!='\0';i++)
    {
        b[i+l]=s[i];
     }
    printf("\nThe concat string is %s",b);
    return 0;
}