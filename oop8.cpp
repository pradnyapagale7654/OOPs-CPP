//Write a C++ program to implement a class called Student that has private member variables for name, class, roll number, and marks. Include member functions to calculate the grade based on the marks and display the student's information.
#include<iostream>
using namespace std;
class student{
    private:
    string name;
    string clas;
    int rollno;
    int marks;
    public:
    student(){
        name="pradnya";
        clas="com";
        rollno=37;
        marks=99;
    }
    void display(){
        cout<<"name:"<<name<<endl;
        cout<<"clas is:"<<clas<<endl;
        cout<<"rollno is:"<<rollno<<endl;
        cout<<"marks are:"<<marks<<endl;
    }
    void grade(){
        if(marks>=90 && marks<=100){
            cout<<"grade is o"<<endl;
        }
        else if(marks>=80 && marks<90){
            cout<<"grade is A+"<<endl;
        }
        else if(marks>=70 && marks<80){
            cout<<"grade is A"<<endl;
        }
        else if(marks>=60 && marks<70){
            cout<<"grade is B"<<endl;
        }
        else{
            cout<<"fail"<<endl;
        }
    }
};
int main(){
    student s;
    s.display();
    s.grade();
    return 0;
}