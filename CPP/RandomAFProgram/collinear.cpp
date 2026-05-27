#include<iostream>
using namespace std;
int main(){
    int a,b,a1,b1,a2,b2;
    cout<<"Enter the first cordinate";
    cin>>a>>b;
    cout<<"Enter the second cordinate";
    cin>>a1>>b1;
    cout<<"Enter the thired cordinate";
    cin>>a2>>b2;

    int res=b1-b/a1-a;
    int res2=b2-b1/a2-a1;

    if(res==res2){
        printf("The given coordinate is colinear");
    }
    else cout<<"its not";

}