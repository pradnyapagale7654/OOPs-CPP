#include<iostream>
using namespace std;//add over ffriend
class add{
    int x,y;
    public:
    add(int a,int b){
        x=a;
        y=b;
    }
    void display(){
        cout<<"x:"<<x<<endl;
        cout<<"y:"<<y<<endl;
    }
    friend add operator +(add a1,add a2){
        add a3(a1.x+a2.x,a1.y+a2.y);
        return a3;
    }
};
int main(){
    add a1(3,5),a2(4,1);
    add result=a1+a2;
    result.display();
    return 0;
}