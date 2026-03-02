#include <iostream>
using namespace std;
int main(){
	int length , breadth , area , perimeter ;
	
	cout <<"Enter Length";
	cin>>length;
	
	cout <<"Enter Breadth";
	cin>>breadth;
	
	area = length * breadth;
	perimeter = 2*(length + breadth);
	
	
	cout << "Area of a Rectangle is : "<<area<<endl;
	cout << "Perimeter of Rectangle is : " <<perimeter << endl; 
}