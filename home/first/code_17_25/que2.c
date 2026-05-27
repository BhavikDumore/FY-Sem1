 //wap to find spimple intraset using function 
 #include<stdio.h>
 void simint(int,int,int);
 int main(){
        int p,r,t;
        printf("Enter Principal:");
        scanf("%d",&p);
         printf("Enter rate of intrest:");
        scanf("%d",&r);
         printf("Enter time:");
        scanf("%d",&t);
        simint(p,r,t);
    return 0;
 }

 void simint(int a,int b,int c){
    float si;
    si=(a*b*c)/100;
    printf("The simple intrest is :%.2f percentage",si);
 }