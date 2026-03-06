#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area() const=0;
    virtual ~shape(){

    }
};
class circle:public shape{
int radius;
public:
circle(int r){
    radius=r;
}
void area()const{
    cout<<"area is:"<<radius*radius*3.14<<endl;
}
};
class rectangle:public shape{
int length,breadth;
public:
rectangle(int l,int b){
    length=l;
    breadth=b;
}
void area()const{
    cout<<"area is:"<<length*breadth<<endl;
}
};
class triangle:public shape{
int base,height;
public:
triangle(int b,int h){
    base=b;
    height=h;
}
void area()const{
    cout<<"area is:"<<0.5*base*height<<endl;
}
};
int main(){
    shape *s;
    circle c(4);
    s=&c;
    s->area();
    rectangle r(4,8);
    s=&r;
    s->area();
    triangle t(3,8);
    s=&t;
    s->area();



    return 0;
}