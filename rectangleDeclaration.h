#ifndef RECTANGLE_H
#define RECTANGLE_H
class Rectangle{
    private:
    float length;
    float width;
    public:
    Rectangle();//default constructor
    ~Rectangle();//destructor
    Rectangle(float l,float w);// FOR Q2,ADDING OVERLOADDED CONSTRUCTOR
    void setLength (float l);//setter for length
    void setwidth (float w);//setter for width
    float getLength();//getter for length
    float getwidth();//getter for width
    float getArea();//calculate area
};
#endif