  //swap to number using function 
  #include<stdio.h>
  void swap(int,int);
  int main(){
    int a,b;
    printf("Enter the first number :");
    scanf("%d",&a);
     printf("Enter the second number :");
    scanf("%d",&b);
       printf("\nthe original value of a is %d and b is %d",a,b);
    swap(a,b);
    return 0;
  }
  void swap(int x,int y){
    int temp=x;
    x=y;
    y=temp;
    printf("\nthe swap value of a is %d and b is %d",x,y);
  }