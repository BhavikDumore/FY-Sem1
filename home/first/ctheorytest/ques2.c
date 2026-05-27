#include<stdio.h>
int main(){
    char a[10],b[10],i,f=0,v=0;
    printf("Enter a string :");
    scanf("%s",a);
    printf("given string is %s",a);

    for(i=0;a[i]!='\0';i++){
        char ch=a[i];
        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U'){
            b[v++]=ch;
           f++;
        }
    }printf("\nThe vovels are %s",b);
    printf("\nNumbers of vovels are %d",f);

    return 0;
}