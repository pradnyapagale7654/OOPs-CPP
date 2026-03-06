//2. Write a C++ program to create a class called Rectangle that has private member variables for length and width. Implement member functions to calculate the rectangle's area and perimeter.
#include<iostream>
using namespace std;
class rectangle{
    private:
    int length;
    int breadth;
    public:
    void getdata(){
        cout<<"enter length:"<<endl;
        cin>>length;
        cout<<"enter breadth:"<<endl;
        cin>>breadth;
    }
    void area(){
        cout<<"area is:"<<length*breadth<<endl;
    }
    void perimeter(){
        cout<<"perimeter is:"<<length+breadth+length+breadth<<endl;
    }
};
int main(){
    rectangle r;
    r.getdata();
    r.area();
    r.perimeter();
    return 0;
}