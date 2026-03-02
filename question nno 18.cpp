#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hours, minutes, seconds;

    // User se input lena
    cout << "Input seconds: ";
    cin >> totalSeconds;

    // Hours nikalna
    hours = totalSeconds / 3600;          // 1 hour = 3600 seconds

    // Bache hue seconds
    totalSeconds = totalSeconds % 3600;

    // Minutes nikalna
    minutes = totalSeconds / 60;

    // Bache hue seconds
    seconds = totalSeconds % 60;

    // Output
    cout << "There are:\nH:M:S - " << hours << ":" << minutes << ":" << seconds << endl;

}