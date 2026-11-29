
#include <iostream>
using namespace std;

class Date {
    int day, month, year;

public:
    // Default and Parameterized Constructor
    Date(int d = 1, int m = 1, int y = 2000) {
        day = d;
        month = m;
        year = y;
    }

    void display() {
        cout << day << "/" << month << "/" << year << endl;
    }
};

int main() {
    Date d1;              // Default values
    Date d2(15, 8, 2025); // Initial values
    Date d3(26, 11, 2026);

    cout << "Default Date: ";
    d1.display();

    cout << "First Date: ";
    d2.display();

    cout << "Second Date: ";
    d3.display();

    return 0;
}
