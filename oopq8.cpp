#include<iostream>
using namespace std;
class mystring{
    string str1,str2;
    public:
    mystring(){

    }
    mystring(string s1){
      str1=s1;
     
 }
mystring operator +(mystring mm1){
    mystring ss;
   ss.str1=str1+mm1.str1;
   ss.str2=str2+mm1.str2;
   return ss;
}
 void display(){
    cout<<str1<<endl;
    cout<<str2<<endl;
 }
};
int main(){
    mystring m1("pradnya");
    mystring m2("rani");
    cout<<"first string is:";
    m1.display();
    cout<<"second string is:";
    m2.display();
    mystring q=m1+m2;
    cout<<"result is:";
    q.display();
    
    return 0;
}