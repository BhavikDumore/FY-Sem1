#include<stdio.h>
int main(){

int n;
printf("Enter a month:");
scanf("%d",&n);

int i;
printf("Enter a year:");
scanf("%d",&i);


switch (n)
{
case 4: case 6: 
case 9: 
case 11: 
printf("30 days");
break;

case 1: 
case 5: 
case 3: 
case 7: 
case 8:
case 10:
case 12:
printf("31 days");
break;

case 2: if(i%4==0){
    printf("29 days");

}
else
printf("28 days");



}

    return 0;
}