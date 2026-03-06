#include<iostream>
using namespace std;
class media{
    public:
    virtual void play()const=0;
    virtual ~media(){

    }
};
class audio:public media{
    public:
    void play()const override{
        cout<<"play the audio"<<endl;
    }
};
class video:public media{
  public:
  void play()const override{
    cout<<"play the video"<<endl;
  }
};
int main(){
    media *m;
    audio a;
    video v;
    m=&a;
    m->play();
    m=&v;
    m->play();

    return 0;

}