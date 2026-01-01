#include<iostream>
using namespace std;
int main(){
    int l,b,a,p;
    cout<<"enter lenghth:";
    cin>>l;
    cout<<"enter breadth:";
    cin>>b;
    a=l*b;
    p=2*(l+b);
    if(a>p)
    cout<<"area is greater";
    else if(a==p)
    cout<<"both equal";
    else
    cout<<"perimeter is greater";
}