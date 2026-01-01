#include<stdio.h>
#include<stdbool.h>
#include<string.h>
int main(){
typedef struct date{
    int day;
    int month;
    int year;
}date;
date a,b;
// a=1/2/2024
//b=5/5/2022

a.day=1;
a.month=2;
a.year=2024;

b.day=5;
b.month=5;
b.year=2022;

date c;
c=a;
bool flag=true;
if(a.day!=c.day)flag=false;
if(a.month!=c.month)flag=false;
if(a.year!=c.year)flag=false;

if(flag==true)
printf("the dates r equal");
else
printf("the dates r  not equal");
 return 0;
}
