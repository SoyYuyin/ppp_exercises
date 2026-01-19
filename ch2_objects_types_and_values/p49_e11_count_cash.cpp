#include "PPPheaders.h"

int main()
{
	int pennies = 0;
	int nickels = 0;
	int dimes = 0;
	int quarters = 0;
	int halfs = 0;
	int dollars = 0;
	int total_dimes = 0;

	cout << "I'll tell you your cash total.\n"
		<< "\nHow many pennies do you have? ";
	cin >> pennies;

	cout << "How many nickels (5-cent coins) do you have? ";
	cin >> nickels;

	cout << "How many dimes (10-cent coins) do you have? ";
	cin >> dimes;

	cout << "How many quarters (25-cent coins) do you have? ";
	cin >> quarters;

	cout << "How many half dollars (50-cent coins) do you have? ";
	cin >> halfs;

	cout << "How many dollars do you have? ";
	cin >> dollars;

	if (pennies == 1) {
		cout << "\n\nYou have: \n" << pennies << " penny\n";
	}
	else cout << "\n\nYou have: \n" << pennies << " pennies\n";
	
	if (nickels == 1) {
		cout << nickels << " nickel\n";
	}
	else cout << nickels << " nickels\n";


	if (dimes == 1) {
		cout << dimes << " dime\n";
	}
	else cout << dimes << " dimes\n";


	if (quarters == 1) {
		cout << quarters << " quarter\n";
	}
	else cout << quarters << " quarters\n";


	if (halfs == 1) {
		cout << halfs << " half dollar and\n";
	}
	else cout << halfs << " half dollars and\n";


	if (dollars == 1) {
		cout << dollars << " dollar\n";
	}
	else cout << dollars << " dollars\n";

	total_dimes = 
		dollars * 100 + 
		halfs * 50 + 
		quarters * 25 + 
		dimes * 10 + 
		nickels * 5 + 
		pennies;

	int dollar_bills = total_dimes / 100; // intentional narrowing
	int cents = total_dimes % 100;

	cout << "\nYour total is : " << dollar_bills << " dollars and " << cents << " cents.";

}
