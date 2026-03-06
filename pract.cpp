# include<iostream>
using namespace std;
class mystring{
    string str;
    public:
    mystring(){}
    mystring(string s){
        str=s;
    }
mystring operator +(mystring mm){
    mystring mm1;
    mm1.str=str+mm.str;
    return mm1;
}
void display(){
    cout<<str<<endl;
}
};
int main(){
    mystring m1("pradnya");
    mystring m2("rani");
    cout<<"1 st string is:";
    m1.display();
    cout<<"2nd string is:";
    m2.display();
    mystring r;
    r=m1+m2;
    cout<<"result is:";
    r.display();
    return 0;
}
