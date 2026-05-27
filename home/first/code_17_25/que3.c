  //max of two number using function 
  #include<stdio.h>
 int max(int,int);
  int main(){
    int a,b,c;
    printf("Enter first number :");
    scanf("%d",&a);
      printf("Enter second number :");
    scanf("%d",&b);
    c=max(a,b);
    printf("the max number is %d",c);
    return 0;
  }

  int max(int x,int y){
    if(x>y){
        return x;
    }
    else return y;
  }