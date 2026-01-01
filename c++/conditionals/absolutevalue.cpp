#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    if(n<0){
    n=n*(-1);
    cout<<"the absolute value of number is  "<<n;}
    else
    cout<<n;
}