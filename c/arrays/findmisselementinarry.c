#include <stdio.h>

int main() {
    int arr[9];
    int sum2 = 0;

    printf("Enter 9 numbers from 1 to 10:\n");
    for (int i = 0; i < 9; i++) {
        scanf("%d", &arr[i]);
        sum2 = sum2 + arr[i];
    }

    int sum1 = 10 * (10 + 1) / 2;  // 55
    int missing = sum1 - sum2;

    printf("Missing element is: %d\n", missing);

    return 0;
}