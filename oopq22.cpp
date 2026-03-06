#include<iostream>
using namespace std;
template<class t>
class stack{
    t elements[100];
    t topindex;
    public:
    stack(){
        topindex=-1;
    }
    void push(t items){
        if(topindex<99){
           
            elements[++topindex]=items;
        }
        else{
            cout<<"stack is overflow"<<endl;
        }
    }
    void pop(){
        if(!isempty()){
            --topindex;
        }
        else{
            cout<<"stack is underflow"<<endl;
        }
    }
    t top(){
        if(!isempty()){
            return elements[topindex];
        }
        else{
            cout<<"stack is underflow"<<endl;
            return t();
        }
    }
    bool isempty(){
       return topindex==-1;
    }
    
};
int main(){
    stack<int>s;
    s.push(6);
    s.push(4);
    
    s.pop();
   cout<<"top element is:"<<s.top()<<endl;
   cout<< s.isempty()<<endl;
    return 0;
}
