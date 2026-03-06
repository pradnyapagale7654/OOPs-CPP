#include<iostream>
using namespace std;
class complex{
    int x;
    public:
    complex (){

    }
    complex(int a){
      x=a;
    }
    void putdata(){
      cout<<x<<endl;
     
    }
 
    friend complex operator ++(complex& c1);
};
complex operator ++(complex& c1){
  c1.x=c1.x+1;
  return c1;

}
int main(){
    complex c1(4);
    cout<<"value of x before incrementation:"<<endl;
    c1.putdata();
    ++c1;
    cout<<"value of x after incrementation:"<<endl;
  c1.putdata();
    return 0;
}