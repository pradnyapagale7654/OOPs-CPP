#include<iostream>
using namespace std;
class vehicle{
 string name;
 int price;
 public:
 vehicle(){

 }
 vehicle(string na,int p){
    name=na;
    price=p;
 }
 void putdata(){
    cout<<"name of a vehicle is:"<<name<<endl;
    cout<<"price of a vehicle is:"<<price<<endl;
 }
};
class car:public vehicle{
 string model;
 int year;
 public:
    car(string m,int y){
      model=m;
      year=y;
 }
 void displaydata(){
    cout<<"model of a car is:"<<model<<endl;
    cout<<"year of a car is:"<<year<<endl;
 }
};
int main(){
  vehicle * v;
  vehicle vobj("bmw",30000);
  v=&vobj;
  v->putdata();
  car *c;
  car cobj("abc",2025);
  c=& cobj;
  c->displaydata();

   
    return 0;
}