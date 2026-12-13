#include<iostream>
using namespace std;
class person{
    public:
    void breathing(){
        cout<<"this person is breathing"<<endl;
    }
};
class student: virtual public person{
    public:
    void study(){
        cout<<"this student is studying"<<endl;
    }
};
class employee: virtual public person{
    public:
    void work(){
        cout<<"this employee is working"<<endl;
    }
};
class intern:public student, public employee{
    public:
    void learn(){
        cout<<"this intern is learning"<<endl;
    }
};
int main(){
    intern i1;
    i1.breathing();
    i1.study();
    i1.work();
    i1.learn();
}