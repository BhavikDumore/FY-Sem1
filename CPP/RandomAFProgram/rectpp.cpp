#include<iostream>
using namespace std;
int main(){
    int n,x;
    cout<<"Enter the B number:";
    cin>>n;
    cout<<"Enter the L number:";
    cin>>x;
    for(int i=1;i<=n;i++){
       for(int j=1;j<=x;j++){
        if(i==1 or j==1 or i==n or j==x){
            cout<<"*";
           
        } 
        else cout<<" ";
       
       }cout<<"\n";
    }
}