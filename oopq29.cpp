#include<iostream>
using namespace std;
void divide(int numerator,int denominator){
    try{
        try{
            if(denominator==0){
                throw denominator;
            }
            else{
                cout<<"divisition is:"<<numerator/denominator<<endl;
            }
        }
        catch(char e){
            cout<<"cannot divide"<<endl;
        }}
  catch(int e){
     cout<<"outer catch division "<<endl;
        }
    }

int main(){
    int denominator,numerator;
    cout<<"enter deno and num"<<endl;
    cin>>denominator>>numerator;
   divide(numerator,denominator);
   return 0;
}