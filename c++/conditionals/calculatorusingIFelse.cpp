#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    char opp;
    cin>>opp;
    int y;
    cin>>y;
    if(opp=='+') cout<<x+y;
    else if(opp=='-')cout<<x-y;
    else if(opp=='*')cout<<x*y;
    else if(opp=='/')cout<<x/y;
    else cout<<"invalid oprator";
}