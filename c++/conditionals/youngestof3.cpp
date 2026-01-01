#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter 1st age";
    cin>>a;
    cout<<"enter 2nd age";
    cin>>b;
    cout<<"enter 3rd age";
    cin>>c;
    if(a<b){
        if(a<c){
        cout<<a<<"is youngest";}
        else{
        cout<<c<<"is youngest";}
    }
    else{
        if(b<c)
        cout<<b<<"is youngest";
        else
        cout<<c<<"is youngest";
    }}