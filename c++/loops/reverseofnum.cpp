#include<iostream>
using namespace std;

int main (){
    int n;
    cout<<"enter a number";
    cin>>n;
    int original=n;
    int reverse=0;
    int ld;
    while( n>0){
        
        ld=n%10;
        reverse=reverse*10;
       reverse=reverse+ld;
        n=n/10;
    }
    cout<<reverse<<" ";
    cout<<reverse+original;
}