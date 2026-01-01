#include<stdio.h>
#include<string.h>
// typedef is used for renaming anything or kisi v datatype ka naam badal sakta ha
    typedef float realNumber;
    typedef int integer;
int main(){
    realNumber y=7.989;
     integer x=8;
printf("%f\n",y);
printf("%d\n",x);

                    // actual use of typedef in structure
 typedef struct book {
    char name[50];
    int no_ofpage;
    float price;
}book;

book a;
book b;

a.no_ofpage=898;
a.price=4545.7;
strcpy(a.name,"master emotion");

b.no_ofpage=858;
b.price=445.9;
strcpy(b.name," emotionless");

printf("%d\n",b.no_ofpage);
printf("%f\n",b.price);
printf("%s\n",b.name);

    return 0;
}