#include<iostream>
using namespace std;
template<class T>
void swapvalues(T &a,T &b){
    T temp;
    temp=a;
    a=b;
    b=temp;
    
}
int main(){
    int a=3,b=5;
    cout<<"before a="<<a<<endl;
    cout<<"before b="<<b<<endl;
    swapvalues(a,b);
    cout<<"after a="<<a<<endl;
    cout<<"After b="<<b<<endl;
    float f1=3.2,f2=9.8;
    cout<<"before f1="<<f1<<endl;
    cout<<"before f2="<<f2<<endl;
    swapvalues(f1,f2);
    cout<<"after f1="<<f1<<endl;
    cout<<"After f2="<<f2<<endl;
    string s1="pradnya",s2="rani";
    cout<<"before s1="<<s1<<endl;
    cout<<"before s2="<<s2<<endl;
    swapvalues(s1,s2);
    cout<<"after s1="<<s1<<endl;
    cout<<"After s2="<<s2<<endl;
    return 0;
}