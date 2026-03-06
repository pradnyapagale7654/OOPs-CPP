// Write a C++ program to implement a class called Date that has private member variables for day, month, and year. Include member functions to set and get these variables, as well as to validate if the date is valid.

#include<iostream>
using namespace std;
class date{
    string day;
    int month;
    int year;
    public:
    void setday(string da){
       day=da;
    }
    void setmonth(int mon){
        month=mon;
    }
    void setyear(int ye){
        year=ye;
    }
    string getday(){
        return day;
    }
    int getmonth(){
        return month;
    }
    int getyear(){
        return year;
    }
bool valid(int date){
    if(month>=1 && month <=12){
        return true;
    }
    else{
        return false;
    }
    if(date>=1 && date<=30){
        return true;
    }
    else{
        return false;
    }
}

};
int main(){
    date d;
    d.setday("monday");
    d.setmonth(11);
    d.setyear(2005);
    cout<<"day is:"<<d.getday()<<endl;
    cout<<"month is:"<<d.getmonth()<<endl;
    cout<<"year is:"<<d.getyear()<<endl;
    cout<<d.valid(23);
    return 0;
}