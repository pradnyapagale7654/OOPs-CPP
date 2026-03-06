#include<iostream>
using namespace std;
class employee{
public:
virtual void calculatesalary()=0;
};
class fulltimeemployee:public employee{
private:
double fixedsalary;
public:
fulltimeemployee(double salary){
    fixedsalary=salary;
}
void calculatesalary(){
    cout<<"salary of full time employee is:"<<fixedsalary<<endl;
}
};
class parttimeemployee:public employee{
private:
int hourslywork;
double rate;
public:
parttimeemployee(int hours,double r){
    hourslywork=hours;
    rate=r;
}
void calculatesalary(){
    cout<<"salary of a parttime employee is:"<<hourslywork*rate<<endl;
}
};
int main(){
   employee* e[2];
   e[0]=new fulltimeemployee(30000);
   e[1]=new parttimeemployee(40,300);
   for(int i=0;i<2;i++){
    e[i]->calculatesalary();}
    return 0;
}