#include<iostream>
using namespace std;
template<class t>
int searchelement(t a[],int size,t key){

for(int i=0;i<size;i++){
    if(a[i]==key){
   return 1;   
}
}
    return -1;


}
int main(){
    int a[10]={1,2,3,4};
    int size=4;;
    int key=2; 
   int index= searchelement(a,size,key);
   if(index!=-1){
    cout<<"found  at index :"<<index<<endl;
   }
   else{
    cout<<"not found"<<endl;
   }
   return 0;
} 
