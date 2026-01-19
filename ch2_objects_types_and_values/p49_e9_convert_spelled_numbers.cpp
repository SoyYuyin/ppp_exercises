#include "PPPheaders.h"

// Write a program that converts spelled-out numbers such as "zero" and "two" into digits, such as 0 and 2.
// Do it for the values 0, 1, 2, 3 and 4 and write out "not a number I know" if the user enters something that doesn't correspond, such as "stupid computer!".

int main()
{
	string spelled_num = "";
	cout << "Spell a number (from zero to four) and I'll give you the corresponding digit: ";

	while (cin >> spelled_num) {
		if (spelled_num == "zero") 
			cout << 0 << '\n';
		else if (spelled_num == "one") 
			cout << 1 << '\n';
		else if (spelled_num == "two")
			cout << 2 << '\n';
		else if (spelled_num == "three")
			cout << 3 << '\n';
		else if (spelled_num == "four")
			cout << 4 << '\n';
		else 
			cout << "That's not a number I know.\n";
	}
}