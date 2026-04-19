#include <iostream>
#include "Square.h"
#include "Triangle.h"
#include "Circle.h"
#include "Area.h"

using namespace std;
using namespace shapes;

int main() {
    int choice;

    do {
        cout << "\n1. Square Area";
        cout << "\n2. Triangle Area";
        cout << "\n3. Circle Area";
        cout << "\n4. Quit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            Square s;
            double side;
            cout << "Enter side: ";
            cin >> side;
            s.setSide(side);

            cout << "Area = " << Area::calcSquare(s) << endl;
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

            cout << "Area = " << Area::calcTriangle(t) << endl;
        }

        else if (choice == 3) {
            Circle c;
            double r;
            cout << "Enter radius: ";
            cin >> r;

            c.setRadius(r);

            cout << "Area = " << Area::calcCircle(c) << endl;
        }

    } while (choice != 4);

    return 0;
}