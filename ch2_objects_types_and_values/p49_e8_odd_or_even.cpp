#include "PPPheaders.h"

int main()
{
	int number = 0;

	cout << "Enter an integer and I'll tell you if it's even or odd: ";

	cin >> number;

	if (number % 2 == 0) {
		cout << "The number " << number << " is even.";
	}
	else {
		cout << "The number " << number << " is odd.";
	}
	return 0;
}