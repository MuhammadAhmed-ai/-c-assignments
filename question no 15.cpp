#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int empID, hours, amount_per_hour;

    cout << "Input the Employee ID (Max. 10 digits): ";
    cin >> empID;

    cout << "Input the working hours: ";
    cin >> hours;

    cout << "Salary amount/hr: ";
    cin >> amount_per_hour;

    int salary = hours * amount_per_hour;

    cout << "Employees ID = " << empID << endl;
    cout << fixed << setprecision(2); 
    cout << "Salary = U$ " << salary << endl;

}