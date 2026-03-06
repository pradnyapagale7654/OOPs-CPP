#include<iostream>
using namespace std;
class bankaccount{
    public:
    virtual void calculateinterest()const=0;
    virtual ~bankaccount(){

    }
};
class savingaccount:public bankaccount{
    private:
    double interestrate;
    double balance;
    public:
 savingaccount(double b,double ir){
    balance=b;
    interestrate=ir;
 }
 void calculateinterest()const override{
    cout<<"interest is:"<<balance*(interestrate/100)<<endl;
 }
};
class currentaccount:public bankaccount{
    public:
    void calculateinterest()const override{
 cout<<"there is no interest"<<endl;
    }
};
int main(){
    bankaccount*ba;
    savingaccount s(3000,800);
    ba=&s;
    ba->calculateinterest();
    currentaccount c;
    ba=&c;
    ba->calculateinterest();
    return 0;
}