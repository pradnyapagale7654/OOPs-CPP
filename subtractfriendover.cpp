#include<iostream>
using namespace std;
class subtract{
    int x,y;
    public:
    
    subtract(int a,int b ){
        x=a;
        y=b;
    }
    void display(){
        cout<<"x"<<x<<endl;
        cout<<"y:"<<y<<endl;
    }
    friend subtract operator - (subtract s1,subtract s2);
};
subtract operator - (subtract s1,subtract s2){
   
     subtract s3(s1.x-s2.x,s1.y-s2.y);
     return  s3;

}
int main(){
    subtract s1(2,4),s2(5,1);
    subtract result=s1-s2;
  result.display();
    return 0;
}