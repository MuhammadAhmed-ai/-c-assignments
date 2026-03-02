#include <iostream>
using namespace std;

int main()
{
    int money;
    cout << "Enter the amount of money: ";
    cin >> money;

    int item1 = money / 10;  // maximum item1
    int item2 = money / 15;  // maximum item2
    int item3 = money / 20;  // maximum item3

    int remaining = money % 10; // remaining after buying item1

    cout << "Item 1: " << item1 << endl;
    cout << "Item 2: " << item2 << endl;
    cout << "Item 3: " << item3 << endl;
    cout << "Remaining Money: " << remaining << endl;

}