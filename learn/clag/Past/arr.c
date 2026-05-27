#include <stdio.h>
int main(){
int n;
printf("Enter a limet of arry :");
scanf("%d",&n);

int arr[n];
for(int i=0;i<n;i++){
    printf("ENTER THE NUMBER :");
    scanf("%d",&arr[i]);

}
int sum=0;
for(int i=0;i<n;i++){
    sum=sum+arr[i];
printf("\nThe Sum of number is %d",sum);

}
int avg;
avg=sum/n;
printf("\nAVG IS :%d",avg);
    return 0;
}