#include<iostream>
using namespace std;
int main(){
    int n,a=0;
    cout<<"Enter a number :";
    cin >>n;
    while (n>0)
    {
        while (n>0)
        {    if(n%2==0){
            a=a+n%10;
          
        }   n=n/10;
               
        }cout<<a;
        
    }
    


    
}