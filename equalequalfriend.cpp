#include<iostream>
using namespace std;
class complex{
    int real,imag;
    public:
    complex(){

    }
    complex(int r=0,int i=0){
real=r;
imag=i;
    }
    friend bool operator ==(complex c1,complex c2);
};
bool operator ==(complex c1,complex c2){
    return (c1.real==c2.real)&&(c1.imag==c2.imag);

}
int main(){
    complex c1(3,4),c2(3,7);
    if(c1==c2){
        cout<<"complex numbers are equal"<<endl;
    }
    else{
        cout<<"complex numbers are not equal"<<endl;
    }
    return 0;
}