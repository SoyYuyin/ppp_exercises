#include "PPPheaders.h"

// p.66 print characters a - z and their corresponding integer values
// 
//int main()
//{
//	int char_int = 0;
//
//	for (char character = 'a'; character <= 'z'; ++character) {
//		char_int = character;
//		cout << character << "\t" << char_int << '\n';
//	}
//}

// p.66 I like this next version better, but the first one is not using the char() function.
 
int main()
{
	int i = 'a';

	while (char(i) <= 'z') {
		cout << char(i) << '\t' << i << '\n';
		++i;
	}

}



// p.68
// 
// 1-0 48 - 57
// A-Z 65 - 90
// a-z 97 - 122

//int main()
//{
//	for (int i = 48; i <= 122; i++){
//		if (i <= 57)
//			cout << char(i) << "\t" << i << "\n";
//		else if (i >= 65 && i <= 90)
//			cout << char(i) << "\t" << i << "\n";
//		else if (i >= 97 && i <= 122)
//			cout << char(i) << "\t" << i << "\n";
//	}
//}


// p.68 trying a different approach using characters instead of integers
// 
// 1-0 48 - 57
// A-Z 65 - 90
// a-z 97 - 122

//int main()
//{
//	for (int i = '1'; i <= 'z'; i++) {
//		if (i <= 57) // The condition did not work using '0' character zero, it's likely being interpreted as a 0 integer and not converted to the integer value of the '0' character.
//			cout << char(i) << "\t" << i << "\n";
//		else if (i >= 'A' && i <= 'Z')
//			cout << char(i) << "\t" << i << "\n";
//		else if (i >= 'a' && i <= 'z')
//			cout << char(i) << "\t" << i << "\n";
//	}
//
//}

