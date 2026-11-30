#include<iostream>
using namespace std;

class num{
    int n;
    public:
    num(int x){
        n = x;
    }

    num operator +(const num &a){
        return num(n+a.n);
    }
    void show(){
        cout<<n;
    }
   
};

int main()
{
    num p(5),k(7);
    num z = p+k;
    z.show();
    return 0;

}