#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the Sp :";
    cin>>a;
     cout<<"Enter the Cp :";
    cin>>b;

    if(a==b) cout<<"No profit no loss\n";
    else if (a<b) cout<<"Loss\n";
    else cout<<"Profit";
   
    

}