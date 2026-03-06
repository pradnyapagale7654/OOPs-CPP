#include<iostream>
#include<string>
using namespace std;
template<class t1,class t2>
class mypair{
  private:
  t1 num1;
  t2 num2;
  public:
  mypair(t1 n1,t2 n2){
  num1=n1;
  num2=n2;
  }
void display(){
  cout<<"first:"<<num1<<endl;
  cout<<"second:"<<num2<<endl;
}
};

int main(){
  mypair<int,string>p1(2,"pradnya");
  p1.display();
 
    return 0;
}