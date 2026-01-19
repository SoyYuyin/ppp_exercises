#include "PPPheaders.h"

double area(double length, double width){
    return length * width;
}

int main(){
    // int x0 = arena (7,2);       // error: undeclared function
    // int x1 = area(7);           // error: wrong number of arguments
    // int x2 = area("seven", 2);  // error: 1st argument has a wrong type

    //int x4 = area(10,-7);       // OK: but what is a rectangle with a width of minus 7?
    int x5 = area(10.7,9.3);    // OK: but calls area(10,9)
    //char x6 = area(100,9999);   // OK: but truncates the result
    //cout << "\nx6:" << x6 << "\n";
    //cout << "\nx5:" << x5 << "\n";
}

// p87_type_errors_TRY_THIS.cpp: In function ‘int main()’:
// p87_type_errors_TRY_THIS.cpp:4:14: error: ‘arena’ was not declared in this scope
//     4 |     int x0 = arena (7,2);       // error: undeclared function
//       |              ^~~~~
// p87_type_errors_TRY_THIS.cpp:5:14: error: ‘area’ was not declared in this scope
//     5 |     int x1 = area(7);           // error: wrong number of arguments
//       |              ^~~~
// p87_type_errors_TRY_THIS.cpp:4:9: warning: unused variable ‘x0’ [-Wunused-variable]
//     4 |     int x0 = arena (7,2);       // error: undeclared function
//       |         ^~
// p87_type_errors_TRY_THIS.cpp:5:9: warning: unused variable ‘x1’ [-Wunused-variable]
//     5 |     int x1 = area(7);           // error: wrong number of arguments
//       |         ^~
// p87_type_errors_TRY_THIS.cpp:6:9: warning: unused variable ‘x2’ [-Wunused-variable]
//     6 |     int x2 = area("seven", 2);  // error: 1st argument has a wrong type
//       |         ^~
// make: *** [Makefile:11: p87_type_errors_TRY_THIS] Error 1

