#include<stdio.h>
#include<string.h>
int main(){
char s1[12]="mukesh jha";
char s2[12];
strcpy(s2,s1);  // basically means s2 ma s1 ka copy aa gya
printf("%s\n", s2);
s2[0]='r';
printf("%s\n", s2);
printf("%s\n", s1);


char s3[12]="mukesh jha";  // s3 ki length must be greater than s3+s4
char s4[12]=" gi";
strcat(s3,s4);  // basically means s2 +s1 
printf("%s\n", s3);

char stn[] = "College";
    int len = strlen(stn);
    printf("%d\n", len);

    char a[] = "Hello";
    char b[] = "Helloworld";

    int result = strcmp(a, b);
    printf("%d\n", result);

char src[] = "CollegeWallah";
    char dest[20];

    strncpy(dest, src, 7);  // copies only 7 characters    
    dest[7] = '\0';         // manually add null character
    printf("%s\n", dest);


return 0;
}