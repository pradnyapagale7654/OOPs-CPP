#include<iostream>
using namespace std;
class complex{
    int imag;
    int real;
    public:
    complex(){
     real=0;
     imag=0;
    }
    complex(int i,int r){
    imag=i;
    real=r; 
    }
    complex operator + (complex cc){
        complex c3;
        cc.imag=imag+cc.imag;
        cc.real=real+cc.real;
        return cc;
    }
    complex operator *(complex cc1){
        complex cc2;
        cc2.imag=imag*cc1.imag;
        cc2.real=real*cc1.real;
        return cc2;
    }
    void display(){
        cout<<"imag:"<<imag<<endl;
        cout<<"real:"<<real<<endl;
    }
};
int main(){
    complex c1(2,4);
    complex c2(4,1);
    complex sum;
    c1.display();
     sum=c1+c2;
    cout<<"sum:";
    sum.display();
    complex mul;
     c2.display();
     mul=c1*c2;
   cout<<"multiplication :";
   mul.display();
    return 0;
}