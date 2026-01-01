#include <stdio.h>

int main() {
    int x1, y1, x2, y2, x3, y3;
    int area;

    
    printf("Enter x1, y1: ");
    scanf("%d %d", &x1, &y1);

    printf("Enter x2, y2: ");
    scanf("%d %d", &x2, &y2);

    printf("Enter x3, y3: ");
    scanf("%d %d", &x3, &y3);

    
    area = x1*(y2 - y3) + x2*(y3 - y1) + x3*(y1 - y2);

    
    if (area == 0)
        printf("All three points are on the same line.");
    else
        printf("The points are NOT on the same line.");

return 0;
}