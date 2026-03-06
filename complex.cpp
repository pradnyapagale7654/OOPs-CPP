#include<iostream>
using namespace std;
class complex{
  int i,r;
  public:
  void getdata(){
    cout<<"enter i and r:"<<endl;
    cin>>i>>r;
  }
  void putdata(){
    cout<<"real:"<<r<<"imag:"<<i<<endl;
  }
  complex operator + (complex bb){    //class name as a return type as we have to return some values
    complex cc;
        cc.r=r+bb.r;
        cc.i=i+bb.i;
        return cc;
  }
};
int main(){
  complex aa,bb,cc;
  aa.getdata();
  bb.getdata();
  cc=aa+bb;
  aa.putdata();
  bb.putdata();
  cc.putdata();
  return 0;
}