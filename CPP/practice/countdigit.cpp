#include<iostream>
using namespace std;
int main(){
    int x,a,b=0;
    cout<<"Enter number :";
    cin>>x;
    while (x>0)
    {
       a=x%10;
       b=b+a;
       x=x/10;
    }
    cout<<"the reverse value is :"<<b;
    
}