#include<iostream>
using namespace std;
class shape{
  public:
  virtual void area()=0;
};
class circle:public shape{
     private:
     int radius;
     public:
     circle(int r){
        radius=r;
     }
     void area(){
        cout<<3.14 *radius*radius<<endl;
     }
};
class rectangle:public shape{
    private:
    int length,breadth;
     public:
     rectangle(int l,int b){
        length=l;
        breadth=b;
     }
     void area(){
        cout<< length*breadth<<endl;
     }
};
int main(){
    shape* s[2];
    s[0]=new circle(2);
    s[1]=new rectangle(2,4);
  for(int i=0;i<2;i++){
   s[i]->area();
    
  }
  
    return 0;
}