#include<iostream>
using namespace std;
class transform{
    public:
    virtual void apply()const=0;
    virtual ~transform(){
}
};
class translate:public transform{
    private:
    int dx,dy;
    public:
    translate(int x,int y){
        dx=x;
        dy=y;
    }
    void apply() const override{
        cout<<"applying translate transformation("<<dx<<","<<dy<<")"<<endl;
    }
};
class rotate:public transform{
    int angle;
    public:
    rotate(int an){
     angle=an;
    }
    void apply()const override{
        cout<<"applying rotate transformation:"<<angle<<endl;
    }
};
class scale:public transform{
    int sx,sy;
    public:
    scale(int xs,int ys){
        sx=xs;
        sy=ys;
    }
    void apply()const override{
            cout<<"applying the scale transformation:"<<sx<<sy<<endl;
            }
};
int main(){
    transform *t;
    translate tr(3,7);
    t=&tr;
    t->apply();
    rotate r(45);
    t=&r;
    t->apply();
    scale s(3,9);
    t=&s;
    t->apply();
    return 0;
}