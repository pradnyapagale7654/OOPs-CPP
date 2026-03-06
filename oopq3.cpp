#include<iostream>
using namespace std;
class animal{
    public:
    virtual void makesound()=0;
    ~animal(){}
};
class dog:public animal{
    private:
    string bark;
public:
dog(string bark){
    this-> bark=bark;
}
void makesound(){
cout<<"dogs voice is:"<<bark<<endl;
}
};
class cat:public animal{
    private:
    string meow;
public:
cat(string meow){
    this->meow=meow;
}
void makesound(){
cout<<"cat voice is :"<<meow<<endl;
}
};
int main(){
    animal *a[2];
    a[0]=new dog("bark");
    a[1]=new cat("meow");
    for(int i=0;i<2;i++){
        a[i]->makesound();
        delete a[i];
    }
    return 0;
}