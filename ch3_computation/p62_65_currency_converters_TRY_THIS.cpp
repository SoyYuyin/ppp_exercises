#include "PPPheaders.h"

// Write a program that converts yen ('y'), kroner ('k'), and pounds ('p') into dollars. If you like realism, you can find conversion rates on the Web.
// 1 usd = 156.71 yen, 1 usd = 10.16 kroner, 1 usd = 0.75 pounds
//int main()
//{
//
//	double amount = 0;
//	char currency = 'x';
//	constexpr double yen_per_usd = 156.71;
//	constexpr double kroner_per_usd = 10.16;
//	constexpr double pounds_per_usd = 0.75;
//
//	cout << "Enter some amount followed by a letter to convert to USD. Use 'y' for yen, 'k' for kroner and 'p' for pounds.\n";
// 
//	while (cin >> amount >> currency) {
//		if (currency == 'y')
//			cout << amount << " yens = " << amount / yen_per_usd << " dollars.\n";
//		else if (currency == 'k')
//			cout << amount << " kroner = " << amount / kroner_per_usd << " dollars.\n";
//		else if (currency == 'p')
//			cout << amount << " pounds = " << amount / pounds_per_usd << " dollars.\n";
//		else
//			cout << "Conversion not availabe for \"" << currency << "\".\n";
//	}
//}


// Rewrite your currency converter program to use a switch-statement. Add a conversion from Swiss francs. 
// Which version of the program is easier to write, undertand, and modify? Why?

int main()
{
	char currency = ' ';
	double amount = 0;
	constexpr double jpy_per_usd = 156.71;
	constexpr double nok_per_usd = 10.16; // norweian kroner
	constexpr double gbp_per_usd = 0.75; // British pound (Great Britain Pound)
	constexpr double chf_per_usd = 1.24; // swiss franc ("CH" stands for "Confoederatio Helvetica," which is Latin for the Swiss Confederation.)

	constexpr char y = 'y'; //  to show we can use constexpr as case label below.
	// char test = 't';
	

	cout << "Enter some amount followed by a letter to convert to USD. Use 'y' for yen, 'k' for kroner and 'p' for pounds.\n"; 

	while (cin >> amount >> currency) {
		switch (currency) {
			case y:
				cout << amount << " yens = " << amount / jpy_per_usd << " dollars.\n";
				break;
			case 'k':
				cout << amount << " kroner = " << amount / nok_per_usd << " dollars.\n";
				break;
			case 'p':
				cout << amount << " pounds = " << amount / gbp_per_usd << " dollars.\n";
				break;
			case 's':
				cout << amount << " swiss francs = " << amount / chf_per_usd << "dollars.\n";
				break;
			//case test: // expression must be a constant value.
			//	cout << "This does not work";
			default:
				cout << "Conversion not available for \"" << currency << "\".\n";
				break;
		}
	}
}

// I'm more familiar with the use of if statements. 
// When using switch, it's nice to not have to repeat the condition for the different currencies, and to chain the if's using else's. 
// However it does have some details to keep in mind:
//   - value on which we switch must be of an integer, char or enumeration type. 
//   - "The values in the case labels must be constant expressions. In particular you cannot use a variable in a case label."
//   - You must include a "break;" statement on every case to prevent fallthorough and it doesn't remind you although Visual Code eventually does highlight it after you save the file. 
//     (Strouptrup even adds a break on the default case)
//   - use default for when the value on which we switch doesn't match any case
