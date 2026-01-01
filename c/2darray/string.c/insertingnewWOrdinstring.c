#include<stdio.h>
#include<string.h>
int main() {
    char str[20] = "College";
    printf("%s\n", str);

    // 2nd index pe 'k'
    for (int i = 6; i >= 2; i--) {
        str[i+1] = str[i];
    }
                                    //  We copied str[2] → str[3]
                                     // But we did NOT change str[2]
                                    //  l at index 2 is still there
                                    //   Index 2 is now free for insertion
    str[2] = 'k';
    printf("%s", str);
    return 0;
}
                        // The loop shifts characters from index 2 onwards to the right,
                        // leaving index 2 unchanged for inserting a new character.