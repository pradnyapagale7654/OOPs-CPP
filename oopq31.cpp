#include<iostream>
using namespace std;
void exceptionthrow(int choice ){
    switch(choice){
        case 1:throw 2;
        case 2: throw 's';
        case 3: throw 3.14;
        default:cout<<"invalid choice:"<<endl;
    }
}
int main(){
    int choice;
    cout<<"enter choice:"<<endl;
    cin>>choice;
    try{
        exceptionthrow(choice);
    }
    catch(int e){
        cout<<"int is:"<<e<<endl;
    }
    catch(char e){
        cout<<"char is:"<<e<<endl;
    }
    catch(double e){
        cout<<"double is:"<<e<<endl;
    }
    catch(...){
        cout<<"caught an unknown exception"<<endl;
    }
    return 0;
}