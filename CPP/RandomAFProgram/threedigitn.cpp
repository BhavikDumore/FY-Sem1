#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter age of ram";
    cin >>a;
    cout<<"Enter age of shyam";
    cin >>b;
    cout<<"Enter age of ajay";
    cin >>c;
  
  if(a>b and a>c) cout<<"Ram is older";
 else   if(b>a and b>c) cout<<"shyam is older";

     else if(c>b and c>a) cout<<"ajay is older";
     else cout<<"sab ki age same hya";
}