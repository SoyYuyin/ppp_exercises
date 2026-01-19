#include "PPPheaders.h"

int main()
{
	cout << "This program convert Kilometers to Miles. Please enter a number: \n";
	
	double km = 0;
	while (cin >> km) {
		cout << km << " kilometers are " << km * 1.609 << " miles.\n";
	}	
}