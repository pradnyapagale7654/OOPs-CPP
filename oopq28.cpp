#include<iostream>
using namespace std;
void throwexceptions(int choice){
    switch(choice){
        case 1:throw 42;
        case 2:throw 'p';
        case 3:throw 3.14;
        default:cout<<"invalid choice:"<<endl;
    }
}
int main(){
    int choice;
    cout<<"enter choice:"<<endl;
    cin>>choice;
    try{
        throwexceptions(choice);
    }
    catch(int e){
        cout<<"caught an integer expression"<<e<<endl;
    }
 
    catch(char e){
        cout<<"caught an char"<<e<<endl;
    }
    catch(double e){
        cout<<"caught an float"<<e<<endl;
    }

    return 0;
    }
