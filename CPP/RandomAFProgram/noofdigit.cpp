#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number";
    cin >>n;
    int c=0;
    while (n>0)
    {
        n=n/10;
        c++;
    }cout<<"Digets in your number are :"<<c;
    

    
}