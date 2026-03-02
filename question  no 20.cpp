#include <iostream>
using namespace std;

int main() {
    // Step 1: Declare variables for item prices
    double item1, item2, item3, item4, item5;

    // Step 2: Take input from the user
    cout << "Enter price of item 1: ";
    cin >> item1;

    cout << "Enter price of item 2: ";
    cin >> item2;

    cout << "Enter price of item 3: ";
    cin >> item3;

    cout << "Enter price of item 4: ";
    cin >> item4;

    cout << "Enter price of item 5: ";
    cin >> item5;

    // Step 3: Calculate total cost
    double total = item1 + item2 + item3 + item4 + item5;

    // Step 4: Display total cost
    cout << "Total cost: $" << total << endl;

   
}