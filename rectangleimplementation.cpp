#include "rectangleDeclaration.h"
Rectangle::Rectangle(){
    length=0;
    width=0;
}
Rectangle::~Rectangle(){// does nothing for now
}
void Rectangle::setLength(float l){
    length=l;
}
void Rectangle::setwidth(float w){
    width=w;

}
float Rectangle::getLength(){
    return length;
}
float Rectangle::getwidth(){
    return width;
}
float Rectangle::getArea(){
    return length*width;
}
Rectangle::Rectangle(float l,float w){//for Q2,ADDING FUNCTION
    length=l;
    width=w;
}
