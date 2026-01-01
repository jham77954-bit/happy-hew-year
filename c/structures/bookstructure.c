#include<stdio.h>
#include<string.h>
int main(){
struct book {
    char name[50];
    int no_ofpage;
    float price;
}a,b,c;

a.no_ofpage=898;
a.price=4545.7;
strcpy(a.name,"master emotion");

b.no_ofpage=858;
b.price=445.9;
strcpy(b.name," emotionless");

printf("%d\n",a.no_ofpage);
printf("%f\n",a.price);
printf("%s\n",a.name);

printf("%d\n",b.no_ofpage);
printf("%f\n",b.price);
printf("%s\n",b.name);

    return 0;
}