#include <iostream>
using namespace std;

class Time 
{
    int h,min;

public:
    // Function to input time
    void input() 
	{
        cout << "Enter hours: ";
        cin >> h;
        cout << "Enter minutes: ";
        cin >> min;
    }

    // Function to display time
    void output() 
	{
        cout << h << " hours and " << min << " minutes" << endl;
    }

    // Function to add two Time objects
    Time addTime(Time t) 
	{
        Time result;
        result.min = min + t.min;
        result.h = h + t.h + result.min / 60;
        result.min %= 60;
        return result;
    }
};

int main() 
{
    Time t1, t2, t3;

    cout << "Enter time for t1:" << endl;
    t1.input(); // Input for t1

    cout << "Enter time for t2:" << endl;
    t2.input(); // Input for t2

    t3 = t1.addTime(t2); // Add t1 and t2

    cout << "Resultant time (t3): ";
    t3.output(); // Display t3

    return 0;
}
