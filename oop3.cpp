//Write a C++ program to create a class called Person that has private member variables for name, age and country. Implement member functions to set and get the values of these variables. 
#include<iostream>
using namespace std;
class person{
     private:
     string name;
     int age;
     int country;
     public:
     void setname(string na){
        name=na;
     }
     void setage(int ag){
        age=ag;
     }
     void setcountry(int count){
        country=count;
     }
     string getname(){
        return name;
     }
     int getage(){
        return age;
     }
    int getcountry(){
        return country;
    }
};
int main(){
    person p;
    p.setname("pradnya");
    p.setage(19);
    p.setcountry(3000);
    cout<<"name is:"<<p.getname()<<endl;
    cout<<"age is:"<<p.getage()<<endl;
    cout<<"country is:"<<p.getcountry()<<endl;
    return 0;
}