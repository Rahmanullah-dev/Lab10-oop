#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void displayArea() {
        cout << "Area = " << length * width << endl;
    }
};

int main() {
    int length, width;
    cout << "Enter length and width: ";
    cin >> length >> width;

    Rectangle r(length, width);
    r.displayArea();
    return 0;
}
