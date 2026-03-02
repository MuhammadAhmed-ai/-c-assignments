#include <iostream>
using namespace std;
int main()
{
	 int TSP, TP , ti;
	 
	 cout << "Enter your Total Item";
	 cin>> ti;
    cout << "Enter total selling price: ";
    cin >> TSP;

    cout << "Enter total profit: ";
    cin >> TP;

    int TCP = TSP - TP;
    int CP_per_item = TCP / ti;

    cout << "Cost price of one item = " << CP_per_item;

}
