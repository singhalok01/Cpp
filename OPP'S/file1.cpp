#include<iostream>
using namespace std;

class num{
    int n;
    public:
    num(int x){//Default constuctor
        n = x;
    }

    void operator ++(){++n;}//Overloading Operator
    void show(){
        cout<<endl<<"n = "<<n;
    }
   
};

int main()
{
    num p(5);
    ++p;
    p.show();
    return 0;

}