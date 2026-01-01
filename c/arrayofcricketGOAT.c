#include<stdio.h>
#include<string.h>

int main(){

typedef struct cricketer {
    char name[20];
    int matches;     // ODI matches played
    float average;   // batting average
    int catches;
    int fours;
    int sixes;
} cricketer;

cricketer arr[4];   // arr[0] to arr[3]

/* Virat Kohli */
strcpy(arr[0].name,"Virat Kohli");
arr[0].matches = 275;
arr[0].average = 57.3;
arr[0].catches = 150;
arr[0].fours = 1280;
arr[0].sixes = 150;

/* Rohit Sharma */
strcpy(arr[1].name,"Rohit Sharma");
arr[1].matches = 260;
arr[1].average = 49.1;
arr[1].catches = 120;
arr[1].fours = 950;
arr[1].sixes = 300;

/* MS Dhoni */
strcpy(arr[2].name,"MS Dhoni");
arr[2].matches = 350;
arr[2].average = 50.6;
arr[2].catches = 320;
arr[2].fours = 826;
arr[2].sixes = 229;

/* Gautam Gambhir */
strcpy(arr[3].name,"Gautam Gambhir");
arr[3].matches = 147;
arr[3].average = 39.7;
arr[3].catches = 65;
arr[3].fours = 600;
arr[3].sixes = 60;

/* Printing data */
for(int i=0;i<4;i++){
    printf("\nName: %s", arr[i].name);
    printf("\nMatches: %d", arr[i].matches);
    printf("\nAverage: %.2f", arr[i].average);
    printf("\nCatches: %d", arr[i].catches);
    printf("\nFours: %d", arr[i].fours);
    printf("\nSixes: %d\n", arr[i].sixes);
}

return 0;
}
