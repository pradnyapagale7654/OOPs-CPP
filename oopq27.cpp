#include<iostream>
using namespace std;
template<class T>
class container{
    T val;
    public:
    void add(T a){
        val=a;
    }
    T getval(){
        return val;
    }
    template<class U>
    class iterator{
        public:
        void show(U data){
            cout<<"value is:"<<data<<endl;
        }
    };
};
int main(){
    container<int>c;
    c.add(2);
    container<int>::iterator<int>i;
    i.show(c.getval());
    return 0;
}