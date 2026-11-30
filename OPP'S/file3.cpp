#include<iostream>
using namespace std;

class base{
    public:
    virtual void fun(){
        cout<<"Inside base case : "<<endl;
    }
};

class Derive:public base{
    public:
    void fun(){
        cout<<"Inside case"<<endl;
    }
};


int main()
{
    base t;
    t.fun();
    Derive q;
    q.fun();
    q.base::fun();
   
}