#include<stdio.h>
int main(){
    char a[100],f=0;
    printf("Enter the string :");
    scanf("%s",a);
    int oc=0,cc=0,ocu=0,clc=0,ob=0,cb=0;
    

    for(int i=0;a[i]!='\0';i++)
 {
    if(a[i]=='(') oc++;
    else if (a[i]==')') cc++;
    else if(a[i]=='{') ocu++;
    else if(a[i]=='}') clc++;
    else if(a[i]=='[') ob++;
    else if (a[i]==']') cb++;   
 }
   if(oc==cc && ocu==clc && ob==cb) f=1;

  if(f==1) printf("Valid");
  else if (f==0)
  {
    printf("Invalid");
  }
  
    return 0;
}