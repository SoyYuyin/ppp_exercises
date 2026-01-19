#include "PPPheaders.h"
// 
int main(){
//     int s1 = area (7,2;     // error: ) missing
//     int s2 = area(7,2)      // error: ; missing
//     Int s3 = area(7,2);     // error: Int (with a capitalized 'i') is not a type
//     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
    cout << "test";
}
 
// yuyinsports@mint:~/Documents/ppp_exercises/ch4_errors$ make
// g++ -std=c++20 -Wall -Wextra -pedantic -I ../ppp_support p87_syntax_errors_TRY_THIS.cpp -o p87_syntax_errors_TRY_THIS
// p87_syntax_errors_TRY_THIS.cpp:7:19: warning: character constant too long for its type
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |                   ^~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
// p87_syntax_errors_TRY_THIS.cpp:7:79: warning: missing terminating ' character
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |                                                                               ^
// p87_syntax_errors_TRY_THIS.cpp:7:79: error: missing terminating ' character
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |                                                                               ^~~~~~~~~~~~~
// p87_syntax_errors_TRY_THIS.cpp: In function ‘int main()’:
// p87_syntax_errors_TRY_THIS.cpp:4:23: error: expected ‘)’ before ‘;’ token
//     4 |     int s1 = area (7,2;     // error: ) missing
//       |                   ~   ^
//       |                       )
// p87_syntax_errors_TRY_THIS.cpp:5:14: error: ‘area’ was not declared in this scope
//     5 |     int s2 = area(7,2)      // error: ; missing
//       |              ^~~~
// p87_syntax_errors_TRY_THIS.cpp:7:65: error: expected ‘)’ before ‘;’ token
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |                  ~                                              ^
//       |                                                                 )
// p87_syntax_errors_TRY_THIS.cpp:7:67: error: ‘terminating’ was not declared in this scope; did you mean ‘PPP::Error_action::terminating’?
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |                                                                   ^~~~~~~~~~~
//       |                                                                   PPP::Error_action::terminating
// In file included from ../ppp_support/PPPheaders.h:20,
//                  from p87_syntax_errors_TRY_THIS.cpp:1:
// ../ppp_support/PPP_support.h:109:64: note: ‘PPP::Error_action::terminating’ declared here
//   109 |         PPP_EXPORT enum class Error_action { ignore, throwing, terminating, logging, error };
//       |                                                                ^~~~~~~~~~~
// p87_syntax_errors_TRY_THIS.cpp:4:9: warning: unused variable ‘s1’ [-Wunused-variable]
//     4 |     int s1 = area (7,2;     // error: ) missing
//       |         ^~
// p87_syntax_errors_TRY_THIS.cpp:5:9: warning: unused variable ‘s2’ [-Wunused-variable]
//     5 |     int s2 = area(7,2)      // error: ; missing
//       |         ^~
// p87_syntax_errors_TRY_THIS.cpp:7:9: warning: unused variable ‘s4’ [-Wunused-variable]
//     7 |     int s4 = area('7,2);    // error: non-terminated character '; terminating ' is missing)
//       |         ^~
// make: *** [Makefile:11: p87_syntax_errors_TRY_THIS] Error 1
// 
