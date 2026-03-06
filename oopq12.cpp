#include<iostream>
using namespace std;
class employee{
    protected:
    string name;
    int basesalary;

    public:
    
    employee(){
        name="pradnya";
        basesalary=400000;
    }
    virtual void calculatesalary()const=0;
    virtual ~employee(){

    }
};
class fulltimeemployee:public employee{
int bonus;
public:
fulltimeemployee(int bo){
bonus=bo;
}

void calculatesalary()const override{
    cout<<"name of a employee is:"<<name<<endl;
    cout<<"base sa;ary is:"<<basesalary<<endl;
    cout<<"salary of fulltimeemployee is:"<<basesalary+bonus<<endl;
}
};
class parttimeemployee:public employee{
    private:
    int hourslywork;
    int rate;
    public:
    parttimeemployee(int h,int r){
        hourslywork=h;
        rate=r;
    }
    void calculatesalary()const override{
        cout<<"salary of parttimeemployee is:"<<hourslywork*rate<<endl;
    }
};
int main(){
employee* e;

fulltimeemployee f(30000);
e=&f;
e->calculatesalary();
parttimeemployee pa(4,1000);
e=&pa;
e->calculatesalary();
    return 0;
}