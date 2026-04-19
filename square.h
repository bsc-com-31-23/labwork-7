#ifndef SQUARE_H
#define SQUARE_H

namespace shapes {

class Square {
private:
    double side;

public:
    Square();                 // default constructor
    Square(double s);         // overloaded constructor
    ~Square();                // destructor

    void setSide(double s);
    double getSide() const;
};

}

#endif