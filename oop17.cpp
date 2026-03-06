#include<iostream>
using namespace std;
class base{
    public:
    virtual void display()const{
    
        cout<<"base class function is called"<<endl;
    }
};
class derived :public base{
    public:
    void display()const override{
        cout<<"derived class function is called"<<endl;
    }
    void specific(){
        cout<<"derived class specific function is called"<<endl;
    }
};
int main(){
    derived d;
    base b;
     b= d;
    b.display();
     derived *dptr;
     dptr=&d;
     dptr->display();

    return 0;
}