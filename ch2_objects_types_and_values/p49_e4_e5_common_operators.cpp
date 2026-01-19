#include "PPPheaders.h"

int main()
{
	double val1 = 0;
	double val2 = 0;
	double smaller = 0;
	double larger = 0;

	cout << "Please enter two integer values: ";
	cin >> val1 >> val2;

	
	if (val1 < val2) { 
		smaller = val1; 
		larger = val2;
	} else { 
		smaller = val2; 
		larger = val1;
	};

	cout << "\nThe smaller number is: " << smaller << " and the larger number is: " << larger
		<< "\nThe sum is: " << val1 + val2
		<< "\nThe difference is: " << val1 - val2
		<< "\nThe product is: " << val1 * val2
		<< "\nThe ratio is: " << val1 / val2; // We must change the variable to use double numbers intead of ints for this to work as expected.
}