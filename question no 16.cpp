#include <iostream>
using namespace std;

int main()
{
    int distance, fuel;

    cout << "Input total distance in km: ";
    cin >> distance;

    cout << "Input total fuel spent in liters: ";
    cin >> fuel;

    int average = distance / fuel; 

    cout << "Average consumption (km/lt) " << average;
}