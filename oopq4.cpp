#include<iostream>
using namespace std;
class polygon{
public:
virtual void calculatearea()const=0;
virtual ~polygon(){

}
};
class triangle:public polygon{
private:
int base,height;
public:
triangle(int b,int h){
    base=b;
    height=h;
}
void calculatearea() const override{
    cout<<"area of triangle is:"<<0.5*base*height<<endl;
}
};
class square:public polygon{
private:
int length,breadth;
public:
square(int l){
    length=l;
   
}
void calculatearea()const override{
    cout<<"area of a square is:"<<length*length<<endl;
}
};
int main(){
 polygon* p[2];
 p[0]=new triangle(2,4);
 p[1]=new square(6);
 for(int i=0;i<2;i++){
    p[i]->calculatearea();
    delete p[i];
 }
    return 0;
}