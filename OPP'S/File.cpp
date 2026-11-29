#include <iostream>
#include <string>
using namespace std;
class EMP
{
protected:
    int empono;
    string ename;
};
class Dept : public EMP
{
    string Depatment, Position;
    int salary;

public:

    void show();
    void get();

};
void Dept::get()
{
    cout << " Enter the number : ";
    cin >> empono;

    cin.ignore();

    cout << " Enter the Name : ";
    getline(cin, ename);

    cout << " Enter the Depatment : ";
    getline(cin, Depatment);

    cout << " Enter the Salary : ";
    cin >> salary;

    cin.ignore();

    cout << " Enter the Postion : ";
    getline(cin, Position);

};

void Dept::show()
{
    cout << "\n Employee Details" << endl;

    cout << " Employee number : " << empono << endl;

    cout << " Employee Name : " << ename << endl;

    cout << " Employee Depatment : " << Depatment << endl;

    cout << " Employee Depatment : " << salary << endl;

    cout << " Employee Depatment : " << Position;
}

int main()
{
    Dept a;
    a.get();
    a.show();

    return 0;
}
