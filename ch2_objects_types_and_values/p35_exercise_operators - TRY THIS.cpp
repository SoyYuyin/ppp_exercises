#include <PPPheaders.h>

//int main()  // simple program to exercise operators
//{
//	cout << "Please enter a floating-point value:";
//	double n = 0;
//	cin >> n;
//	cout << "n == " << n
//		<< "\nn+1 == " << n + 1
//		<< "\nthree times n == " << 3 * n
//		<< "\ntwice n == " << n + n
//		<< "\nn squared == " << n * n
//		<< "\nhalf of n == " << n / 2
//		<< "\nsquare root of n == " << sqrt(n)
//		<< '\n';
//}	

// Then modify it to read an int rather than a double.
// Also, "exercise" some other operations, such as the modulo operator, %.
// (Integer operations)

int main()
{
	cout << "Please enter an integer value:";
	int n = 0;
	cin >> n;
	cout << "n == " << n
		<< "\nn+1 == " << n + 1
		<< "\nthree times n == " << 3 * n
		<< "\ntwice n == " << n + n
		<< "\nn squared == " << n * n
		<< "\nhalf of n == " << n / 2
		<< "\nsquare root of n == " << sqrt(n)
		<< "\n\nAdded opeations for integers:" 
		<< "\nn % 2 == " << n % 2
		<< '\n';
		// If you enter a floating point value, no error will pop up but calculations won't be correct (floating point will be read into the int variable as an int).

}

