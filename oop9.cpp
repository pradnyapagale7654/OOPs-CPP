// Write a C++ program to implement a class called Shape with virtual member functions for calculating area and perimeter. Derive classes such as Circle, Rectangle, and Triangle from the Shape class and override virtual functions accordingly.
#include<iostream>
using namespace std;
class shape{
 public:
 virtual void calarea()=0;
 virtual void calperi()=0;
};
class circle:public shape{
    private:
    int radius;
    public:
    circle(){
        radius=3;
    }
    void calarea(){
        cout<<"area of circle:"<<3.14*radius *radius<<endl;
    }
    void calperi(){
        cout<<"perimeter is:"<<2*3.14*radius<<endl;
    }

};
class rectangle:public shape{
    private:
    int length,breadth;
    public:
    rectangle (){
        length=3;
        breadth=5;
    }
    void calarea(){
        cout<<"area of rectangle is:"<<length*breadth<<endl;
    }
    void calperi(){
        cout<<"perimeter of rectangle:"<<length+breadth+length+breadth<<endl;
    }
};
class triangle:public shape{
    private:
    int base,height;
    int side1,side2,side3,side4;
    public:
    triangle(){
        base=3;
        height=5;
        
    }
    void calarea(){
        cout<<"area of triangle is:"<<0.5*base*height<<endl;
    }
    void calperi(){
        cout<<"perimeter of triangle is: "<<side1+side2+side3<<endl;
    }
};
int main(){
    circle c;
    rectangle r;
    triangle t;
    c.calarea();
    c.calperi();
    r.calarea();
    r.calperi();
    t.calarea();
    t.calperi();

    return 0;
}