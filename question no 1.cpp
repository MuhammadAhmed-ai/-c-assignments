#include<iostream>
using namespace std;
int main()
{
	int bs;
	cout<<"Enter Youtr basic salary";
	cin>>bs;
	
	
	int da = 0.4 *bs;
	int hra = 0.2 * bs;
	
	int gs = bs + da + hra;
	cout<<"Your basic salry is "<<gs;
}