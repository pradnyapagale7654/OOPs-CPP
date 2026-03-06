//Write a C++ program to implement a class called Circle that has private member variables for radius. Include member functions to calculate the circle's area and circumference.

#include<iostream>
using namespace std;
class circle{
    private:
    int radius;
    public:
    void getdata(){
        cout<<"enter the radius:"<<endl;
        cin>>radius;
    }
    void area(){
        cout<<"area is :"<<3.14*radius*radius<<endl;
    }
    void circumference(){
        cout<<"circumference is:"<<2*3.14*radius<<endl;
    }
};
int main(){
    circle c;
    c.getdata();
    c.area();
    c.circumference();
    return 0;
}