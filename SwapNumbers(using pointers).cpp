#include <iostream>
using namespace std;
void SwapNumbers(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int VarA=25;
    int VarB=100;
    cout<<"VarA before swap: " <<VarA<<endl;
    cout<<"VarB before swap: " <<VarB<<endl;
    SwapNumbers(&VarA,&VarB);
    cout<<"VarA after swap: "<<VarA<<endl;
    cout<<"VarB after swap: "<<VarB<<endl;
    return 0;
}