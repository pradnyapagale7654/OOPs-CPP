#include<iostream>
using namespace std;
template<class t>
class calculator{
    t a,b;
    public:
    calculator(){

    }
    calculator(t a,t b){
        this->a=a;
        this->b=b;
    }
    t add(t a,t b){
     return a+b;
    }
    t sub(t a,t b){
        return a-b;
    }
    t mul(t a,t b){
        return a*b;
    }
    t divi(t a,t b){
        return a/b;
    }
};
int main(){
    calculator <int>c;
    
    c.add(2,4);
    c.sub(2,4);
    c.mul(2,4);
    c.divi(2,4);
   cout<<c.add(2,4)<<endl;
   cout<<c.sub(2,4)<<endl;
   cout<<c.mul(2,4)<<endl;
   cout<<c.divi(2,4)<<endl;
    
   

    return 0;
}