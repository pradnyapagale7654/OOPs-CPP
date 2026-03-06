#include<iostream>
using namespace std;
class employee{
    public:
    virtual void printdetails() const=0;
    virtual ~employee(){

    }
};
class manager:public employee{
    public:
void printdetails() const override{
    cout<<"role: handle thw team"<<endl;
}
};
class developer:public employee{
public:
void printdetails() const override{
    cout<<"role:lead the whole team"<<endl;
}
};
int main(){
    employee* e[2];
    e[0]=new manager();
    e[1]=new developer();
    for(int i=0;i<2;i++){
        e[i]->printdetails();
        delete e[i];
    }
    return 0;
}