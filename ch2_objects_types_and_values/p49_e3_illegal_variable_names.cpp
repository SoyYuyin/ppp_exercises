int main()
{
	int double = 0;
	int x = "not an int";
	double banana = 2; // legal
	int 2__banana = 2; // illegal starts with num
	String no_string = 'c';
}

//Build started at 7:51 PM...
//1 > ------Build started : Project: ch2_objects_types_and_values, Configuration : Debug x64------
//1 > Scanning sources for module dependencies...
//1 > p49_e3_illegal_variable_names.cpp
//1 > Compiling...
//1 > p49_e3_illegal_variable_names.cpp
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\p49_e3_illegal_variable_names.cpp(3, 6) : error C2632 : 'int' followed by 'double' is illegal
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\p49_e3_illegal_variable_names.cpp(3, 13) : error C2513 : 'int' : no variable declared before '='
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\p49_e3_illegal_variable_names.cpp(4, 8) : error C2440 : 'initializing' : cannot convert from 'const char [11]' to 'int'
//1 > C:\dev\PPP_Exercises\ch2_objects_types_and_values\p49_e3_illegal_variable_names.cpp(4, 8) :
//	1 > There is no context in which this conversion is possible
//	1 > Done building project "ch2_objects_types_and_values.vcxproj" --FAILED.
//	========== Build: 0 succeeded, 1 failed, 0 up - to - date, 0 skipped ==========
//	========== Build completed at 7 : 51 PM and took 00.435 seconds ==========
