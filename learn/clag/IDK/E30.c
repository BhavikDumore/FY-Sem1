#include<stdio.h>
int main(){
    int n,pro;
    char a[100];
    printf("Enter the name of consumer :");
    scanf("%s",a);
    printf("Enter the unit use :");
    scanf("%d",&n);
if(n<=200){
       pro=n*0.80;
}  else if (n>200  && n<=300)
{
    pro =(200 * 0.80) + ((n - 200) * 0.90);
}
else if (n>300)
{
    pro= (200 * 0.80) + (100 * 0.90) + ((n - 300) * 1.00);
}
float total= 100+pro;

if(total>400){
    total=total*0.15;
}

printf("\nConsumer name:%s",a);
printf("\nunite consume %d",n);
printf("\nBill is in ruppes %f",total);

    return 0;
}