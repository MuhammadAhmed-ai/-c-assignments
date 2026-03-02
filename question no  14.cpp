#include <iostream>
using namespace std;

int main()
{
    int days;

    cout << "Enter total number of days: ";
    cin >> days;

    int years = days / 365;
    days = days % 365;        

    int weeks = days / 7;
    days = days % 7;          

    cout << "Years: " << years << ", Weeks: " << weeks << ", Days: " << days;

    return 0;
}