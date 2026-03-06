//overload unary - operator by a friend function to change the sign of data members
#include<iostream>
using namespace std;
class subtract{
  int x;
  public:
  subtract(int a){
    x=a;
    
  }
  void display(){
    cout<<"value is:"<<x<<endl;
  
  }
  friend subtract operator -(subtract m1);
};
subtract operator -(subtract m1){
      subtract m3(-m1.x);
      return m3;
}
int main(){
  subtract m1(3);
  subtract result=-m1;
  result . display();
  return 0;
}