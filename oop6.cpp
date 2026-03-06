//Write a C++ program to create a class called Triangle that has private member variables for the lengths of its three sides. Implement member functions to determine if the triangle is equilateral, isosceles, or scalene.

#include<iostream>
using namespace std;
class triangle{
    private:
    int side1,side2,side3;
    public:
    void getdata(){
        cout<<"enter first side:"<<endl;
        cin>>side1;
        cout<<"enter second side:"<<endl;
        cin>>side2;
        cout<<"enter third side:"<<endl;
        cin>>side3;
    }
   void type(){
    if(side1==side2 && side2==side3){
        cout<<"triangle is equilateral "<<endl;
    }
    else if(side1==side2 || side1==side3||side2==side3){
        cout<<"triangle is isosceles"<<endl;
    }
    else{
        cout<<"triangle is scalene"<<endl;
    }
   }  
};
int main(){
    triangle t;
    t.getdata();
    t.type();
    return 0;
}