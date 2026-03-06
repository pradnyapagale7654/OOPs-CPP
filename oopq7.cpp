#include<iostream>
using namespace std;
class complex{
    int real,imag;
    public:
    complex(){}
    complex(int r,int i){
        real=r;
        imag=i;
    }
    complex operator +(complex cc){
        complex cc1;
        cc1.real=real+cc.real;
        cc1.imag=imag+cc.imag;
        return cc1;
    }
    complex operator -(complex cc){
       complex cc2;
       cc2.real=real-cc.real;
       cc2.imag=imag-cc.imag;
       return cc2; 
    }
    complex operator *(complex cc){
        complex cc3;
        cc3.real=real*cc.real;
        cc3.imag=imag*cc.imag;
        return cc3;
    }
    void display(){
        if(imag>=0){
            cout<<real<<"+"<<imag<<"i"<<endl;
        }
        else{
            cout<<real<<"-"<<imag<<"i"<<endl;
        }
    }
};
int main(){
    complex c1(2,4);
    complex c2(3,-2);
    cout<<"first complex number:";
    c1.display();
    cout<<"second complex number:";
    c2.display();
    complex sum=c1+c2;
    complex sub=c1-c2;
    complex mul=c1*c2;
    cout<<"sum is:";
    sum.display();
    cout<<"sub is:";
    sub.display();
    cout<<"mul is:";
    mul.display();
    return 0;
}