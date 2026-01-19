// We name our variables so that we can remember them and refer to them from other parts of a program.
// In a C++ program, a name starts with a letter and contains only letters, digits and undersocres.

#include "PPPheaders.h"

// Original program:
//int Main() {
//	STRING s = "Goodbye, curel world!";
//	cOut << S << '\n';
//}


//1 > Compiling...
//1 > 41_wrong_names.cpp
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(14, 2) : error C2065 : 'STRING' : undeclared identifier
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(14, 9) : error C2146 : syntax error : missing ';' before identifier 's'
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(14, 9) : error C2065 : 's' : undeclared identifier
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(15, 2) : error C2065 : 'cOut' : undeclared identifier
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(15, 10) : error C2065 : 'S' : undeclared identifier
//1 > Done building project "ch2_objects_types_and_values.vcxproj" --FAILED.
//========== Build: 0 succeeded, 1 failed, 0 up - to - date, 0 skipped ==========
//========== Build completed at 5 : 47 PM and took 01.276 seconds ==========

// I fixed the errors that came up above. then ran again and got more errors:

//Build started at 5:49 PM...
//1 > ------Build started : Project: ch2_objects_types_and_values, Configuration : Debug x64------
//1 > Scanning sources for module dependencies...
//1 > 41_wrong_names.cpp
//1 > Compiling...
//1 > 41_wrong_names.cpp
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\41_wrong_names.cpp(16, 1) : error C4716 : 'Main' : must return a value
//1 > Done building project "ch2_objects_types_and_values.vcxproj" --FAILED.
//========== Build: 0 succeeded, 1 failed, 0 up - to - date, 0 skipped ==========
//========== Build completed at 5 : 49 PM and took 01.222 seconds ==========

// Only the main function (lowecase main) can ommit a return implicitly. The compiler expects Main to return an int. Main should be called main.
// Note that the Main error did not showed up on the first list of errors. The compiler had been stopped by the S undeclared variable error, so it hadn't reached a return statement for Main yet, maybe.

// Program fixed:
int main() {
	string s = "Goodbye, cruel world!";
	cout << s << '\n';
}
