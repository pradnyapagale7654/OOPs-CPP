// Write a C++ program to implement a class called BankAccount that has private member variables for account number and balance. Include member functions to deposit and withdraw money from the account.

#include<iostream>
using namespace std;
class bankaccount{
    private:
    int accno;
    int balance;
    public:
    void getdata(){
        cout<<"enter acc no:"<<endl;
        cin>>accno;
        cout<<"enter balance:"<<endl;
        cin>>balance;
    }
    
    void deposit(int amount){
        balance=amount+balance;
        cout<<"deposit is successfull and balance is:"<<balance<<endl;
    }
    void withdraw(int amount){
        if(balance>=amount){
            balance=balance-amount;
          cout<<"withdrawn is successfull and balance after withdrawn is:"<<balance<<endl;
        }
        else{
            cout<<"withdrawn is unsuccessfull"<<endl;
        }
    }
};
int main(){
    bankaccount b;
    b.getdata();
    b.deposit(2000);
    b.withdraw(300);
    return 0;
}