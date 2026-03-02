#include <iostream>
using namespace std;

int main()
{
    int num;
	 cout << "Enter a 4-digit number: ";
    cin >> num;

    int first = num / 1000;
    int last = num % 10;

    cout << "Sum = " << first + last;

}