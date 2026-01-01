#include<iostream>
using namespace std;
int main (){
    int n;
    cout<<"enter given number";
    cin>>n;           //u can use (n%5==0||n%3==0)&&(n%15) here also but 
                                //use bracketfor or loop as or hasmore priority 
                                //than and loop
                              // division and multipy ek sath ho to left to
                              // right chalna ha 
    if(n%5==0||n%3==0){
        if(n%15!=0)
        cout<<"the number is divisible by 5 or 3 not 15";
        else
        cout<<" the number is divisible by  15";
    }
    else
    cout<<"the number is not divisible by 5or3";
    }