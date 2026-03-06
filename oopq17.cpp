#include<iostream>
using namespace std;
class base{
    public:
    virtual void display()const{
        cout<<"base class"<<endl;

    }
};
class derived:public base{
    public:
    void  display(){
        cout<<"derived class"<<endl;
    }
};
int main(){
  base b;
  derived d;
  b=d;
  b.display();
  d.display();
    return 0;

}