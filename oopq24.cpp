#include<iostream>
using namespace std;
template<class t>
t sorttwo(t &a,t& b){
   if(a>b){
    t temp=a;
    a=b;
    b=temp;
   }

}
int main(){
    int a=2,b=4;
    cout<<"sorting is:"<<a<<b<<endl;
    sorttwo(a,b);
    
    float f1=4.5,f2=4.9;
    cout<<"sorting is:"<<f1<<f2<<endl;
    sorttwo(f1,f2);
    return 0;
}