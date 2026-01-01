#include <stdio.h>
#include <stdbool.h>   // required for bool type

int main() {
    int arr[7] = {1, 3, 4, 1, 1, 2, 3};

    for(int i = 0; i <= 6; i++) {

        bool flag = false;   // assume arr[i] is unique

        // check if arr[i] appears again ahead
        for(int j = i + 1; j <= 6; j++) {
            if(arr[i] == arr[j]) {
                flag = true;     // duplicate found
                break;
            }
        }

        // if no duplicate found → unique element
        if(flag == false) {
            printf("%d", arr[i]);
            break;              // stop after first unique element
        }
    }

    return 0;
}