#include<stdio.h>
int main(){

int n;
printf("Enter a number :");
scanf("%d",&n);

switch (n)
{
case 1:printf("c");
    break;

case 2:printf("++c");
    break;

    case 3:printf("c++");
    break;

default:printf("wrong ip");
    break;
}

    return 0;
}