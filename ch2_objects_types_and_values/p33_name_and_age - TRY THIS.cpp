// Get the "name and age" example to run.

#include "PPPheaders.h"
//#include <iostream>

//int main()
//{
//	std::cout << "Please enter your first name and age\n";
//	string first_name = "???";
//	int age = -1;
//	std::cin >> first_name >> age;
//	std::cout << "Hello, " << first_name << " (age " << age << ")\n";
//}

// Then modify it to write out the age in number of months: read the input in years and multiply (using the * operator) by 12.
// Read the age into a double to allow for children who can be very proud of being five and a half years old rather than just five.

int main() {
	string name = "???";
	double age = -1.0;

	cout << "Please enter your first name and age\n";
	cin >> name >> age;
	
	cout << name << " you are " << age * 12 << " months old.\n";
	return 0;
}