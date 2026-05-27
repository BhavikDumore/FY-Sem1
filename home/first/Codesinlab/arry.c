#include <stdio.h>
int main(){
     int radius;
     float area,pre;

     printf("Enter the value of radius of circle:");
     scanf("%d",&radius);
     areapre(radius,&area,&pre);

     printf("area=%f",area);
     printf("\nPeremiter=%f",pre);

    return 0;
}

void areapre ( int r,float*a,float *p){
         *a=3.14*r*r;
         *p=2*3.14*r*r;

}