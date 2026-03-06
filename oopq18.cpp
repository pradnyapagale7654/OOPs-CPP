#include<iostream>
using namespace std;
class animal{
    public:
    virtual void speak()const{
     cout<<"animala speak in there own language"<<endl;
    }
    virtual ~animal(){

    }
};
class dog:public animal{
     public:
     void speak()const override{
        cout<<"dog speak by barking"<<endl;
     }
};
class cat:public animal{
     public:
     void speak()const override{
        cout<<"cat speak meow meow"<<endl;
     }
};
int main(){
    animal *a;
    dog d;
    a=&d;
    a->speak();
    cat c;
    a=&c;
    a->speak();
    return 0;
}