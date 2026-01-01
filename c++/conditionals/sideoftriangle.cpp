#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter side of triagle:";
    cin>>a;
    cout<<"enter side of triagle:";
    cin>>b;
    cout<<"enter side of triagle:";
    cin>>c;
    if(a+b>c&&a+c>b&&b+c>a)
    cout<<"valid triangle";
    else
   cout<<"invalid triangle"; 
}