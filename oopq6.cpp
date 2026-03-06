#include<iostream>
using namespace std;
class shape{
    public:
    virtual void draw()const=0;
    virtual ~shape(){

    }
};
class circle:public shape{
public:
void draw() const override{
    cout<<"  *  "<<endl;
    cout<<"*   *"<<endl;
    cout<<"*   *"<<endl;
    cout<<"  *  "<<endl;
}
};
class square:public shape{
public:
void draw() const override{
    cout<<"* * *"<<endl;
    cout<<"*   *"<<endl;
    cout<<"* * *"<<endl;
}
};
class triangle:public shape{
public:
void draw()const override{
    cout<<"  *  "<<endl;
    cout<<"*   *"<<endl;
}
};
int main(){
    shape *s[3];
    s[0]=new circle();
    s[1]=new square();
    s[2]=new triangle();
    for(int i=0;i<3;i++){
        s[i]->draw();
        delete s[i];
    }
    return 0;
}