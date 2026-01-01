#include<stdio.h>
int main(){
    //  printf("*****\n*****\n*****\n\n");
int n;
int m;
printf("enter no. of column:");
scanf("%d",&n);
printf("enter no. of rows:");
scanf("%d",&m);
for(int i=0;i<m;i++){  // outer loop-->no. of line i.e rows
    for(int i=0;i<n;i++){// inner loop-->no. of star in each line i.e columns
    printf("* ");}
    printf("\n");  // har line ka baad enter marna ka liya ha
}                    // Inner loop always completes fully before
                     // outer loop moves to next iteration
            //  For a 3 × 4 rectangle
                  // Inner loop prints 4 stars in one line
                 // Outer loop repeats that line 3 times
                   // Logic in simple words
                   // Inner loop → what to print in ONE row
                  // Outer loop → how many rows to print

  return 0;
}