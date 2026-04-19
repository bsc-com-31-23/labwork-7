#include <iostream>
#include "rectangleDeclaration.h"
using namespace std;
int main(){
    Rectangle rl; // create rectangle object
float l,w;
cout<<"enter length: ";
cin>>l;
cout<<"enter width: ";
cin>>w;
rl.setLength(l); //set values using setters
rl.setwidth(w);
cout<<"Area: "<<rl.getArea()<<endl;//call getArea()
//for Q2,adding 
float l2,w2;
cout <<"enter length for second rectangle: ";
cin>>l2;
cout<<"enter width for second rectangle: ";
cin>>w2;
Rectangle r2(l2,w2);//uses overloadded constuctors
cout<<"Area of second rectangle: "<<r2.getArea()<<endl;
return 0;
}