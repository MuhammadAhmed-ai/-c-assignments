#include <iostream>
using namespace std;

int main()
{
    int cost_per_drink = 125; // in cents ($1.25 = 125 cents)
    int num_drinks;

    cout << "Enter the number of drinks you want to purchase: ";
    cin >> num_drinks;

    int total_cost = cost_per_drink * num_drinks;

    // Convert back to dollars and cents
    int dollars = total_cost / 100;
    int cents = total_cost % 100;

    cout << "Total cost = $" << dollars << ".";

    if (cents < 10)
        cout << "0" << cents;  // for example 5 ? 05
    else
        cout << cents;

    return 0;
}