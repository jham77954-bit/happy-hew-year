#include<stdio.h>
int main(){
    //int arr[10]={3,4,5,6,7,5,8,2,1,10};
    // for(int i=0;i<=6;i++){
    //     for(int j=i+1;j<=6;j++){
    //         if(arr[i]==arr[j]){
    //             printf("the duplicate element is %d",arr[i]);
    //             break; } }  }      // EFFICIENT INTERM OF SPACE ONLY
         

// int n = sizeof(arr) / sizeof(arr[0]);

//     int max = 10;              // maximum value in array
//     int brr[11] = {0};         // visited/frequency array

//     // count frequency
//     for (int i = 0; i < n; i++) {
//         brr[arr[i]]++;
//     }

//     // print duplicates
//     printf("Duplicate elements are:\n");
//     for (int i = 0; i <= max; i++) {
//         if (brr[i] > 1) {
//             printf("%d\n", i); } }
// //  EFFICIENT INTERM OF TIME NOT SPACE ASWE USE EXTRA SPACE FORVISITED ARAY


    int arr[10] = {3,4,5,6,7,5,8,2,1,10};
int n = 10;
int sum = 0;

for(int i = 0; i < n; i++) {
    sum += arr[i];
}

int expected_sum = (n - 1) * n / 2; // 1 to 9
int duplicate = sum - expected_sum;

printf("Duplicate element = %d\n", duplicate);
   

    return 0;
}