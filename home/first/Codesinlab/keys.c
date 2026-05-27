#include<stdio.h>
int main(){

int n;
printf("Enter a number:");
scanf("%d",&n);

switch (n)
{
case 1:printf(" you want to print !");
    break;

case 2:printf("you want to print @");
    break;

    case 3:printf("you want to print #");
    break;


    case 4:printf("you want to print$");
    break;

    
    case 5:printf("you want to print %d",n);
    break;

    case 6:printf("you want to print ^");
    break;

    
    case 7:printf("you want to print&");
    break;

    
    case 8:printf("you want to print *");
    break;

    
    case 9:printf("you want to print +");
    break;
return 0;
}
}