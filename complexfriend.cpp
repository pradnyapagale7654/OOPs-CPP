#include<iostream>
using namespace std;
class complex{
    int imag,real;
    public:
    complex(){
        real=3;
        imag=5;
    }
    friend void operator +(complex c1,complex c2);
};
void operator +(complex c1,complex c2){
    complex c3;
    c3.real=c1.real+c2.real;
    c3.imag=c1.imag+c2.imag;
    cout<<"real is:"<<c3.real<<endl;
    cout<<"imag is:"<<c3.imag<<endl;
}
int main(){
    complex d;
    complex s;
    d+s;
    return 0;
}