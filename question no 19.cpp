#include <iostream>
using namespace std;

int main()
{
    int amount;
    cout << "Input the amount: ";
    cin >> amount;

    int n100 = amount / 100;
    amount = amount % 100;

    int n50 = amount / 50;
    amount = amount % 50;

    int n20 = amount / 20;
    amount = amount % 20;

    int n10 = amount / 10;
    amount = amount % 10;

    int n5 = amount / 5;
    amount = amount % 5;

    int n2 = amount / 2;
    amount = amount % 2;

    int n1 = amount;

    cout << "There are:\n";
    cout << n100 << " Note(s) of 100.00\n";
    cout << n50 << " Note(s) of 50.00\n";
    cout << n20 << " Note(s) of 20.00\n";
    cout << n10 << " Note(s) of 10.00\n";
    cout << n5 << " Note(s) of 5.00\n";
    cout << n2 << " Note(s) of 2.00\n";
    cout << n1 << " Note(s) of 1.00\n";


}