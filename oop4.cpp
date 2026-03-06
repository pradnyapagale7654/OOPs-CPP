// Write a C++ program to create a class called Car that has private member variables for company, model, and year. Implement member functions to get and set these variables.
#include<iostream>
using namespace std;
class car{
    private:
    string company;
    string model;
    int year;
    public:
    void setcompany(string comp){
       company=comp;  
    }
    void setmodel(string mod){
        model=mod;
    }
    void setyear(int yea){
        year=yea;
    }
    string getcompany(){
        return company;
    }
    string getmodel(){
        return model;
    }
    int getyear(){
        return year;
    }
};
int main(){
    car c;
    c.setcompany("amazon");
    c.setmodel("bmw");
    c.setyear(3);
    cout<<"company is:"<<c.getcompany()<<endl;
    cout<<"model is:"<<c.getmodel()<<endl;
    cout<<"year is:"<<c.getyear()<<endl;


    return 0;
}