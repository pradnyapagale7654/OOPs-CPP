#include<iostream>
using namespace std;
#include<fstream>
int main(){
    //writing a file
    ofstream outfile("ex.txt");
    outfile<<"hello"<<endl;
    outfile.close();
    //reading a file
    ifstream infile("ex.txt");
    string filecontent;
    while(getline(infile,filecontent)){
        cout<<filecontent<<endl;
    }
 infile.close();
}
