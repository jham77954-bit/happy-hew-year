#include <iostream>
using namespace std;

int main() {
    int x, y;

    cout << "Enter x coordinate: ";
    cin >> x;

    cout << "Enter y coordinate: ";
    cin >> y;

    if (x == 0 && y == 0) {
        cout << "The point lies at the Origin.\n";
    }
    else if (y == 0) {
        cout << "The point lies on the X-axis.\n";
    }
    else if (x == 0) {
        cout << "The point lies on the Y-axis.\n";
    }
    else if (x > 0 && y > 0) {
        cout << "The point lies in the 1st Quadrant.\n";
    }
    else if (x < 0 && y > 0) {
        cout << "The point lies in the 2nd Quadrant.\n";
    }
    else if (x < 0 && y < 0) {
        cout << "The point lies in the 3rd Quadrant.\n";
    }
    else {
        cout << "The point lies in the 4th Quadrant.\n";
    }

    
}
