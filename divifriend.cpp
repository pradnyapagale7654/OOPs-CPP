#include<iostream>
using namespace std;
class divi{
    int x,y;
    public:
    divi(int a,int b){
        x=a;
        y=b;
    }
    void display(){
        cout<<"x:"<<x<<endl;
        cout<<"y:"<<y<<endl;
    }
    friend divi operator /(divi d1,divi d2);
};
divi operator / (divi d1,divi d2){
    divi d3((d1.x / d2.x),(d1.y/d2.y));
return d3;
};
int main(){
    divi d1(4,6),d2(5,8);
    divi result =d1/d2;
    result.display();
    return 0;
}