#include "PPPheaders.h"

//int main()
//{
//	int val1 = 0;
//	int val2 = 0;
//	int val3 = 0;
//
//	cout << "Enter 3 integers and I'll sort them: ";
//	
//	cin >> val1 >> val2 >> val3;
//
//	if (val1 <= val2 && val2 <= val3) {//123
//		cout << val1 << " " << val2 << " " << val3;
//	}
//	else if (val1 <= val3 && val3 <= val2) { //132
//		cout << val1 << " " << val3 << " " << val2;
//	}
//	else if (val2 <= val1 && val1 <= val3) {//213 
//		cout << val2 << " " << val1 << " " << val3;
//	}
//	else if (val3 <= val1 && val1 <= val2) {//231
//		cout << val3 << " " << val1 << " " << val2;
//	}
//	else if (val2 <= val3 && val3 <= val1) {//312
//		cout << val2 << " " << val3 << " " << val1;
//	}
//	else cout << val3 << " " << val2 << " " << val1;//321
//}

// Write t he program above but with three string values.

int main()
{
	string str1 = "";
	string str2 = "";
	string str3 = "";

	cout << "Enter three strings and I'll sort them: ";

	cin >> str1 >> str2 >> str3;

	if (str1 <= str2 && str2 <= str3) {//123
		cout << str1 << " " << str2 << " " << str3;
	}
	else if (str1 <= str3 && str3 <= str2) { //132
		cout << str1 << " " << str3 << " " << str2;
	}
	else if (str2 <= str1 && str1 <= str3) {//213 
		cout << str2 << " " << str1 << " " << str3;
	}
	else if (str3 <= str1 && str1 <= str2) {//231
		cout << str3 << " " << str1 << " " << str2;
	}
	else if (str2 <= str3 && str3 <= str1) {//312
		cout << str2 << " " << str3 << " " << str1;
	}
	else cout << str3 << " " << str2 << " " << str1;//321
}




