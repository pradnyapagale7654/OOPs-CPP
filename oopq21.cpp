#include<iostream>
using namespace std;
template<class t>
t maximum(t a,t b){
    if(a>b){
        cout<<"maximum is:"<<a<<endl;

    }
    else{
        cout<<"maximum is:"<<b<<endl;
    }
}
int main(){
    int a=5,b=3;
    maximum(a,b);
    float f1=4.7,f2=4.9;
    maximum(f1,f2);
    return 0;
}