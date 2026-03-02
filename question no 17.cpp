#include <iostream>
#include <cmath>    // square root
#include <iomanip>  // to show 4 decimal places
using namespace std;

int main()
{
    int x1, y1, x2, y2;

    cout << "Enter first point x1: ";
    cin >> x1;
    cout << "Enter first point y1: ";
    cin >> y1;

    cout << "Enter second point x2: ";
    cin >> x2;
    cout << "Enter second point y2: ";
    cin >> y2;

    // distance calculation
    double distance = sqrt( (x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1) );

    cout << fixed << setprecision(4);
    cout << "Distance between the points = " << distance;

    return 0;
}