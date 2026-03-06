#include<iostream>
using namespace std;
class shape{
    public:
    virtual void area() const=0;
    virtual ~shape(){

    }
};
class circle:public shape{
    private:
    int radius;
    public:
    circle(){

    }
    circle(int r){
        radius=r;
    }
    void area()const override{
        cout<<"area of a circle is:"<<3.14*radius*radius<<endl;
    }
};
class square:public shape{
    private:
    int side;
    public:
    square(int side){
    this->side=side;
    }
    void area()const override{
        cout<<"area of a square is:"<<side*side<<endl;
    }
};
int main(){
    shape *s;
    circle c(4);
    square sq(2);
    s=&c;
    s->area();
    s=&sq;
    s->area();


    return 0;
}