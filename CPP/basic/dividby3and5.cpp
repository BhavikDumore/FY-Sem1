#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
    if(n%3==0 && n%5==0) cout<<n<<" \nIs divide by 5 and 3";
    else  cout<<"Cant divide by 5 3";
}