#include "PPPheaders.h"

int main()
{
	string operation = "";

	double val1 = 0;
	double val2 = 0;

	cout << "Enter an operation (+, -, *, /) followed by two values to perform the operation: ";

	while (cin >> operation >> val1 >> val2) {
		if (operation == "+" || operation == "plus")
			cout << val1 + val2 << '\n';
		else if (operation == "-" || operation == "minus")
			cout << val1 - val2 << '\n';
		else if (operation == "*" || operation == "mul")
			cout << val1 * val2 << '\n';
		else if (operation == "/" || operation == "div")
			cout << val1 / val2 << '\n';
		else cout << "Make sure to follow the example format like \"+ 2 2\" or \"/ 4 2\",\n";
	}
}