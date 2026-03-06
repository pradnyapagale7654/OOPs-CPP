#include<iostream>
using namespace std;
#include<fstream>
int main(){
  ifstream file("ex.txt");
  if(file.is_open()){
     string line;
     while(!file.eof()){
      getline(file,line);
      cout<<line<<endl;
     }
     file.close();
  }
  else{
    cout<<"file not opened"<<endl;
  }
  return 0;
}
