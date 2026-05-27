#include<iostream>
using namespace std;
int main(){
    int n,b,a=0;
    cout<<"Enter a number :";
    cin >>n;
    while (n>0)
    {
        while (n>0)
        {    b=n%10;
            a=a*10+b; 
             n=n/10;       
        }cout<<a;
        
    }   
}