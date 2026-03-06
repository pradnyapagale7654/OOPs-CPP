#include<iostream>
using namespace std;
class complex{
  int x;
  public:
  complex(){

  }
  complex(int a){
    x=a;
  }
  void put(){
    cout<<x<<endl;
  }
  friend complex operator --(complex & c1);
};
complex operator --(complex & c1){
  c1.x=c1.x-1;
  return c1;
}
int main(){
  complex c1(4);
  c1.put();
  --c1;
  c1.put();
  return 0;
}
