#include<iostream>
using namespace std;
class shape {
    public:
    void display(){
        cout<<"this is just a shape"<<endl;
    }
};
class circle:public shape{
    public:
    void drowcircle(){
        cout<<"this peson is drowing circle"<<endl;

    }
};
class square:public shape{
    public:
    void drowsquare(){
        cout<<"this person is drowing square"<<endl;
    }
};
int main(){
    circle c1;
    c1.display();
    c1.drowcircle();
    square s1;
    s1.display();
    s1.drowsquare();
    return 0;
};
