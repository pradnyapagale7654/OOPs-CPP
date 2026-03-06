#include<iostream>
using namespace std;
class employee{
    public:
    virtual void getsalary()const=0;
    virtual ~employee(){

    }
};
class fulltime:public employee{
     int bonus;
     int basesalary;
     public:
     fulltime(int bo,int b){
      bonus=bo;
      basesalary=b;
     }
     void getsalary()const override{
        cout<<"salary of a fulltime employee:"<<bonus+basesalary<<endl;
     }
};
class parttime:public employee{
     int hoursework,rate;
     public:
     parttime(int h,int r){
        hoursework=h;
        rate=r;
     }
     void getsalary()const override{
        cout<<"salary of a parttime employee is:"<<hoursework*rate<<endl;
     }
};
int main(){
    employee* e[2];
    e[0]=new fulltime(3000,20000);
    e[1]=new parttime(4,500);
    for(int i=0;i<2;i++){
        e[i]->getsalary();
        delete e[i];
    }
    return 0;
}