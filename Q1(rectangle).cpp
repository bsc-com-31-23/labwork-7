#include <iostream>
using namespace std;

// 🔹 Rectangle Class
class Rectangle {
private:
    double length;
    double width;

public:
    // Default constructor
    Rectangle() {
        length = 0;
        width = 0;
    }

    // Overloaded constructor
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    // Destructor
    ~Rectangle() {}

    // Setters
    void setLength(double l) {
        length = l;
    }

    void setWidth(double w) {
        width = w;
    }

    // Getters
    double getLength() const {
        return length;
    }

    double getWidth() const {
        return width;
    }

    // Function to calculate area
    double getArea() const {
        return length * width;
    }
};


// 🔹 MAIN FUNCTION
int main() {

    // ----------- PART 1 -----------
    Rectangle rect1;

    double l, w;

    cout << "Enter length for rectangle 1: ";
    cin >> l;
    cout << "Enter width for rectangle 1: ";
    cin >> w;

    rect1.setLength(l);
    rect1.setWidth(w);

    cout << "Area of rectangle 1 = " << rect1.getArea() << endl;


    // ----------- PART 2 -----------
    double l2, w2;

    cout << "\nEnter length for rectangle 2: ";
    cin >> l2;
    cout << "Enter width for rectangle 2: ";
    cin >> w2;

    // Using overloaded constructor
    Rectangle rect2(l2, w2);

    cout << "Area of rectangle 2 = " << rect2.getArea() << endl;

    return 0;
}