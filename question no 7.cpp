#include <iostream>
using namespace std;
int main()
{
	int num;
	cout<<"enter  A Number : ";
	cin>>num;
	
	int fvd = num % 10;
	int rem = num / 10;
	int frt = rem % 10;
	rem = rem / 10;
	int trd = rem % 10;
	rem = rem / 10;
	int sd = rem % 10;
	rem = rem / 10;
	int fst = rem % 10 ;
	rem =rem / 10;
	
	cout << fvd + frt + trd + sd + fst;  
	
	
}