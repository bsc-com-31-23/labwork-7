#include <iostream>
using namespace std;

namespace shapes {

// 🔹 Square Class
class Square {
private:
    double side;

public:
    Square() { side = 0; }
    Square(double s) { side = s; }
    ~Square() {}

    void setSide(double s) { side = s; }
    double getSide() const { return side; }
};

// 🔹 Triangle Class
class Triangle {
private:
    double base;
    double height;

public:
    Triangle() { base = 0; height = 0; }
    Triangle(double b, double h) { base = b; height = h; }
    ~Triangle() {}

    void setBase(double b) { base = b; }
    void setHeight(double h) { height = h; }

    double getBase() const { return base; }
    double getHeight() const { return height; }
};

// 🔹 Circle Class
class Circle {
private:
    double radius;

public:
    Circle() { radius = 0; }
    Circle(double r) { radius = r; }
    ~Circle() {}

    void setRadius(double r) { radius = r; }
    double getRadius() const { return radius; }
};

// 🔹 Area Class (NO variables, only static functions)
class Area {
public:
    static double calcSquare(const Square& s) {
        return s.getSide() * s.getSide();
    }

    static double calcTriangle(const Triangle& t) {
        return 0.5 * t.getBase() * t.getHeight();
    }

    static double calcCircle(const Circle& c) {
        return 3.142 * c.getRadius() * c.getRadius();
    }
};

} // namespace shapes


// 🔹 MAIN FUNCTION
int main() {
    using namespace shapes;

    int choice;

    do {
        cout << "\n===== AREA CALCULATOR =====\n";
        cout << "1. Calculate area of Square\n";
        cout << "2. Calculate area of Triangle\n";
        cout << "3. Calculate area of Circle\n";
        cout << "4. Quit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Square s;
            double side;
            cout << "Enter side: ";
            cin >> side;

            s.setSide(side);
            cout << "Area of Square = " << Area::calcSquare(s) << endl;
        }

        else if (choice == 2) {
            Triangle t;
            double b, h;

            cout << "Enter base: ";
            cin >> b;
            cout << "Enter height: ";
            cin >> h;

            t.setBase(b);
            t.setHeight(h);

            cout << "Area of Triangle = " << Area::calcTriangle(t) << endl;
        }

        else if (choice == 3) {
            Circle c;
            double r;

            cout << "Enter radius: ";
            cin >> r;

            c.setRadius(r);

            cout << "Area of Circle = " << Area::calcCircle(c) << endl;
        }

        else if (choice != 4) {
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 4);

    cout << "Program exited.\n";
    return 0;
}