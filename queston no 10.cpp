#include <iostream>
using namespace std;

int main()
{
    int amount;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    
    int h = amount / 100;
     int rem = amount % 100;
     int fifty = rem / 50;
     rem = rem % 50;
     int tens = rem / 10;
     rem = rem % 10;
    

    cout << "100 notes = " << h << endl;
    cout << "50 notes = " << fifty << endl;
    cout << "10 notes = " << tens << endl;

    
}