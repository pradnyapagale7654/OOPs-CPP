#include<iostream>
using namespace std;
class multi{
    int x,y;
    public:
    multi(int a,int b){
        x=a;
        y=b;
    }
    void display(){
        cout<<"x:"<<x<<endl;
        cout<<"y:"<<y<<endl;
    }
    friend multi operator * (multi m1,multi m2);
};
multi operator *(multi m1, multi m2){
multi m3(m1.x*m2.x,m1.y*m2.y);
return m3;
}
int main(){
    multi m1(2,4),m2(6,1);
    multi result =m1*m2;
    result.display();
        return 0;
}