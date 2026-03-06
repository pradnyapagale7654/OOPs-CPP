#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
person(){

}
person(string n,int a){
    name=n;
    age=a;
}
};
class student:public person{
    public:
    int marks;
    student(int m,string n,int a){
        marks=m;
        name=n;
        age=a;
    }
    void print(){
        cout<<"name:"<<name<<endl;
        cout<<"age :"<<age<<endl;
        cout<<"marks:"<<marks<<endl;
    }
};
int main(){
    student s(99,"pradnya",19);
    s.print();
    return 0;
}