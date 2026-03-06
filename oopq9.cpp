#include<iostream>
using namespace std;
class person{
   public:
   virtual void display() {
    cout<<"this is the person class"<<endl;
   }
   virtual ~person(){

   }
    
};
class student:public person{
    public:
    void display()const {
        cout<<"this is student class"<<endl;
    }
};
class teacher:public person{
    public:
    void display() {
        cout<<"this is the teacher class"<<endl;
    }

};
int main(){
    person* p;
    student s;
    teacher t;
    p=&s;
    p->display();
    p=&t;
    p->display();


    return 0;
}