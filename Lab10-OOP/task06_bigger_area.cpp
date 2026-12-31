#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }
};

int main() {
    Rectangle r1(4, 5), r2(6, 3);

    cout << "Area of rectangle 1 = " << r1.area() << endl;
    cout << "Area of rectangle 2 = " << r2.area() << endl;

    if (r1.area() > r2.area())
        cout << "Rectangle 1 has the bigger area." << endl;
    else if (r2.area() > r1.area())
        cout << "Rectangle 2 has the bigger area." << endl;
    else
        cout << "Both rectangles have the same area." << endl;
    return 0;
}
