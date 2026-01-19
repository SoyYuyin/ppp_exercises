#include "PPPheaders.h"

int main() 
{
	double d = 0;
	while (cin >> d) {
		int i = d;
		char c = i;
		cout << "d==" << d
			<< " i==" << i
			<< " c==" << c
			<< " char(" << c << ")\n";
	} 

	// C++ offers four notations for initialization:
	int x0 = 7.8; // narrows, some compilers warn.
	//int x1{ 7.8 }; // error: {} doesn't narrow.
	//int x2 = { 7.8 }; // error: ={} doesn't narrow (the redundant = is allowed).
	int x3(7.8); // narrows, some compilers warn.

	cout << "\nNow we test the four different notations for initialization using the number 7.8"
		<< "\nint x0 = 7.8; x0 == " << x0
		//<< "\nx1{ 7.8 }; x1 == " << x1
		//<< "\nx2 = { 7.8 }; x2 == " << x2 // Assignation error prevents this from running so I comment it out
		<< "\nint x3(7.8); x3 == " << x3;
}