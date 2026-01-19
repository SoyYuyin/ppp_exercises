// Use the "scaffolding" below to test the snippets of code containing bugs. 
// Remove the bugs, get a feel for how tour compiler reacts to different kinds of errors.
//
// #include "PPPheaders.h"
// 
// int main()
//     try {
//         // << your code here>>

//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [1]
// Cout << "Success!\n";


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp:11:38: warning: multi-character character constant [-Wmultichar] 
//    11 |     cerr << "error: " << e.what() << '/n'; <-- used slash "/" instead of backslash "\"!!
//       |                                      ^~~~
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:7:9: error: ‘Cout’ was not declared in this scope
//     7 |         Cout << "Success!/n"; <-- it thinks it's a variable because of the Capitalized 'C'
//       |         ^~~~
// make: *** [Makefile:11: p110_drill] Error 1

// [1] Corrected
// #include "PPPheaders.h"
// 
// int main()
//     try {
//         // << your code here>>
//         cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << "\n";
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [2]
// cout << "Success!\n;

// #include "PPPheaders.h"
// 
// int main()
//     try {
//         // << your code here>>
//         cout << "Success!\n;
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp:63:17: warning: missing terminating " character
//    63 |         cout << "Success!\n;
//       |                 ^
// p110_drill.cpp:63:17: error: missing terminating " character
//    63 |         cout << "Success!\n;
//       |                 ^~~~~~~~~~~~
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:64:9: error: expected primary-expression before ‘return’
//    64 |         return 0;
//       |         ^~~~~~
// make: *** [Makefile:11: p110_drill] Error 1


// [2] Corrected

// #include "PPPheaders.h"
// 
// int main()
//     try {
//         // << your code here>>
//         cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// [3]
// cout << "Success" << !\n"

// #include "PPPheaders.h"

// int main()
//     try {
//         // << your code here>>
//          cout << "Success" << !\n"
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp:118:32: error: stray ‘\’ in program
//   118 |          cout << "Success" << !\n"
//       |                                ^
// p110_drill.cpp:118:34: warning: missing terminating " character
//   118 |          cout << "Success" << !\n"
//       |                                  ^
// p110_drill.cpp:118:34: error: missing terminating " character
// p110_drill.cpp:123:38: warning: multi-character character constant [-Wmultichar]
//   123 |     cerr << "error: " << e.what() << '/n';
//       |                                      ^~~~
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:118:33: error: ‘n’ was not declared in this scope; did you mean ‘yn’?
//   118 |          cout << "Success" << !\n"
//       |                                 ^
//       |                                 yn
// make: *** [Makefile:11: p110_drill] Error 1


// [3] Corrected

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//          cout << "Success" << "!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// [4]
// cout << success << '\n';

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         cout << success << '\n';
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// 
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:176:17: error: ‘success’ was not declared in this scope; did you mean ‘eaccess’?
//   176 |         cout << success << '\n'; <-- thinks it's a variable, we forgot double quotes ""
//       |                 ^~~~~~~
//       |                 eaccess
// make: *** [Makefile:11: p110_drill] Error 1


// [4] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         cout << "success" << '\n';
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [5]
// string res = 7; vector<int> v(10); v[5] = res; cout << "Success!\n";

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string res = 7; vector<int> v(10); v[5] = res; cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// 
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:223:22: error: conversion from ‘int’ to non-scalar type ‘PPP::Checked_string’ requested
//   223 |         string res = 7; vector<int> v(10); v[5] = res; cout << "Success!\n";
//       |                      ^
// p110_drill.cpp:223:51: error: cannot convert ‘PPP::Checked_string’ to ‘int’ in assignment
//   223 |         string res = 7; vector<int> v(10); v[5] = res; cout << "Success!\n";
//       |                                                   ^~~
//       |                                                   |
//       |                                                   PPP::Checked_string
// make: *** [Makefile:11: p110_drill] Error 1
// res is a string but we assigned it a integer 7. also vector v was made for ints not strings.



// [5] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int res = 7; vector<int> v(10); v[5] = res; cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// [6] 
// vector<int> v(10); v(5) = 7; if (v(5)!=7) cout << "Success!\n";

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<int> v(10); v(5) = 7; if (v(5)!=7) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:277:29: error: no match for call to ‘(PPP::Checked_vector<int>) (int)’
//   277 |         vector<int> v(10); v(5) = 7; if (v(5)!=7) cout << "Success!\n";
//       |                            ~^~~
// p110_drill.cpp:277:43: error: no match for call to ‘(PPP::Checked_vector<int>) (int)’
//   277 |         vector<int> v(10); v(5) = 7; if (v(5)!=7) cout << "Success!\n";
//       |                                          ~^~~
// make: *** [Makefile:11: p110_drill] Error 1
// we used () instead of [] for subscripting index 5 of vector v. Compiler thinks we are calling a function v with argument 5 (v(5)).


// [6] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<int> v(10); v[5] = 7; if (v[5]!=7) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// [7] 
//
// #include "PPPheaders.h"
// if (cond) cout < "Success!\n"; else cout << "Fail!\n";

// int main()
//     try {
//         // << your code here>>
//         if (cond) cout << "Success!\n"; else cout << "Fail!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:327:13: error: ‘cond’ was not declared in this scope
//   327 |         if (cond) cout << "Success!\n"; else cout << "Fail!\n";
//       |             ^~~~
// make: *** [Makefile:11: p110_drill] Error 1

// [7] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         if (true) cout << "Success!\n"; else cout << "Fail!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [8]
//
// #include "PPPheaders.h"
// bool c = false; if (c) cout << "Success!\n"; else cout << "Fail!\n";

// int main()
//     try {
//         // << your code here>>
//         bool c = false; if (c) cout << "Success!\n"; else cout << "Fail!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// Compilation successful. 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill

// Runtime error:
// Fail!
// condition c is false.

// [8] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         bool c = true; if (c) cout << "Success!\n"; else cout << "Fail!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }




// [9]
//
// #include "PPPheaders.h"
// string s = "ape"; boo c = "fool" <s; if (c) cout << "Success!\n";

// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; boo c = "fool" <s; if (c) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:417:27: error: ‘boo’ was not declared in this scope; did you mean ‘bool’?
//   417 |         string s = "ape"; boo c = "fool" <s; if (c) cout << "Success!\n";
//       |                           ^~~
//       |                           bool
// p110_drill.cpp:417:50: error: ‘c’ was not declared in this scope
//   417 |         string s = "ape"; boo c = "fool" <s; if (c) cout << "Success!\n";
//       |                                                  ^
// make: *** [Makefile:11: p110_drill] Error 1

// [9] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; bool c = "fool">s; if (c) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// [10]
// string s = "ape"; if (s=="fool") cout << "Success!\n";

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; if (s=="fool") cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// Compilation successful
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// Runtime error:
//
// (Nothing prints)
// s  == "fool" evaluates to false since s is "ape"
//
// [10] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; if (s=="ape") cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [11] 
// string s = "ape"; if (s=="ape") cout < "Success!\n";

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; if (s=="ape") cout < "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

//:r !make 2>&1 | head -n20
// used above to print 20 first lines of the error from the compilation using make instead of printing 250+:
//
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:507:46: error: no match for ‘operator<’ (operand types are ‘std::ostream’ {aka ‘std::basic_ostream<char>’} and ‘const char [10]’)
//   507 |         string s = "ape"; if (s=="ape") cout < "Success!\n";
//       |                                         ~~~~ ^ ~~~~~~~~~~~~
//       |                                         |      |
//       |                                         |      const char [10]
//       |                                         std::ostream {aka std::basic_ostream<char>}
// In file included from /usr/include/c++/13/string:48,
//                  from /usr/include/c++/13/bits/locale_classes.h:40,
//                  from /usr/include/c++/13/bits/ios_base.h:41,
//                  from /usr/include/c++/13/ios:44,
//                  from /usr/include/c++/13/ostream:40,
//                  from /usr/include/c++/13/iostream:41,
//                  from ../ppp_support/PPPheaders.h:3,
//                  from p110_drill.cpp:113:
// /usr/include/c++/13/bits/stl_iterator.h:583:5: note: candidate: ‘template<class _IteratorL, class _IteratorR>  requires  three_way_comparable_with<_IteratorR, _IteratorL, std::partial_ordering> constexpr std::compare_three_way_result_t<_IteratorL, _IteratorR> std::operator<=>(const reverse_iterator<_IteratorL>&, const reverse_iterator<_IteratorR>&)’ (reversed)
//   583 |     operator<=>(const reverse_iterator<_IteratorL>& __x,
//       |     ^~~~~~~~
// /usr/include/c++/13/bits/stl_iterator.h:583:5: note:   template argument deduction/substitution failed:
// ...
// We used < instead of << in cout

// [11] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "ape"; if (s=="ape") cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// [12]
//
// #include "PPPheaders.h"
// string s = "ape"; if (s+"fool") cout < "Success!\n";
// int main()
//     try {
//         // << your code here>>
// string s = "ape"; if (s+"fool") cout < "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }



// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:570:24: error: could not convert ‘std::operator+(const __cxx11::basic_string<_CharT, _Traits, _Allocator>&, const _CharT*) [with _CharT = char; _Traits = char_traits<char>; _Alloc = allocator<char>](((const char*)"fool"))’ from ‘std::__cxx11::basic_string<char>’ to ‘bool’
//   570 | string s = "ape"; if (s+"fool") cout < "Success!\n";
//       |                       ~^~~~~~~
//       |                        |
//       |                        std::__cxx11::basic_string<char>
// p110_drill.cpp:570:38: error: no match for ‘operator<’ (operand types are ‘std::ostream’ {aka ‘std::basic_ostream<char>’} and ‘const char [10]’)
//   570 | string s = "ape"; if (s+"fool") cout < "Success!\n";
//       |                                 ~~~~ ^ ~~~~~~~~~~~~
    

// [12] Corrected
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
// string s = "ape"; if (s=="ape") cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// [13] 
// vector<char> v(5); for (int i = 0; 0< v.size(); ++i); cout << "Success!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<char> v(5); for (int i = 0; 0< v.size(); ++i); cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [13] Corrected
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<char> v(5); for (int i = 0; i<v.size(); ++i); cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [14] 
// vector<char> v(5); for (int i = 0; i<=v.size(); ++i); cout << "Success!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<char> v(5); for (int i = 0; i<=v.size(); ++i); cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:693:45: warning: comparison of integer expressions of different signedness: ‘int’ and ‘std::vector<char, std::allocator<char> >::size_type’ {aka ‘long unsigned int’} [-Wsign-compare]
//   693 |         vector<char> v(5); for (int i = 0; i<=v.size(); ++i); cout << "Success!\n";
//       |                                            ~^~~~~~~~~~

// A warning about int vs 'long unsigned int' comparisson? also the extra = will make the (empty) loop run 6 times.

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<char> v(5); 
//         
//         for (int i = 0; i<v.size(); ++i) 
//             cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// same warning then runs with:
// Success!
// Success!
// Success!
// Success!
// Success!



// [15] 
// string s = "Success!\n"; for (int = 0; i<6; ++i) cout << "Fail!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "Success!\n";
//         for (int i = 0; i<6; ++i) 
//             cout << s[i];
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// compiles fine
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill

// PPP::string::[]
// SPPP::string::[]
// uPPP::string::[]
// cPPP::string::[]
// cPPP::string::[]
// ePPP::string::[]
// s
// (printed "Succes")


// [15] Corrected
// string s = "Success!\n"; for (int = 0; i<6; ++i) cout << "Fail!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "Success!\n";
//         for (int i = 0; i<s.size(); ++i) 
//             cout << s[i];
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// ajusted range to size of string



// [16] 
// if (true) then cout << "Success!]n"; else cout << "Fail!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         if (true) then cout << "Success!\n"; else cout << "Fail!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:811:19: error: ‘then’ was not declared in this scope
//   811 |         if (true) then cout << "Success!\n"; else cout << "Fail!\n";
//       |                   ^~~~
// p110_drill.cpp:811:51: error: ‘cout’ was not declared in this scope
//   811 |         if (true) then cout << "Success!\n"; else cout << "Fail!\n";
//       |                                                   ^~~~
// p110_drill.cpp:814:8: error: ‘exception’ does not name a type
//   814 | catch (exception& e) {
//       |        ^~~~~~~~~
// p110_drill.cpp:815:5: error: ‘cerr’ was not declared in this scope
//   815 |     cerr << "error: " << e.what() << '\n';
//       |     ^~~~
// p110_drill.cpp:815:26: error: ‘e’ was not declared in this scope
//   815 |     cerr << "error: " << e.what() << '\n';
//       |                          ^
// p110_drill.cpp:819:5: error: ‘cerr’ was not declared in this scope
//   819 |     cerr << "Oops: unknown exception!\n";
//       |     ^~~~
// make: *** [Makefile:11: p110_drill] Error 1
// 
// "then" is interpreted as a variable, it is not valid c++ sintax for an if block

// [16] Corrected
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         if (true) cout << "Success!\n"; else cout << "Fail!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [17] 
// int x = 2000; char c = x; if (c==2000) cout << "Success!\n";

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int x = 2000; 
//         char c = x; 
//         if (c==2000) cout << "Success!\n";
//         cout << "c: " << c << '\n';
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// these warning show up thanks to the flags used when compiling
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:873:24: warning: conversion from ‘int’ to ‘char’ may change value [-Wconversion]
//   873 | int x = 2000; char c = x; if (c==2000) cout << "Success!\n";
//       |                        ^
// p110_drill.cpp:873:32: warning: comparison is always false due to limited range of data type [-Wtype-limits]
//   873 | int x = 2000; char c = x; if (c==2000) cout << "Success!\n";
//       |                               ~^~~~~~

// Without the flags it would have compiled fine
// g++ -std=c++20 -I ../ppp_support p110_drill.cpp -o p110_drill
// However the program would not work as expected because x would be narrowed and converted implicitly into c.
// c: �
// biggest number to fit on a 8-bit byte is 255 (starting from 0)
// CHATGPT:
// The value is truncated modulo 256 (on most systems):
// 2000 % 256 = 208
// So now:
// c == 208   // NOT 2000
// Therefore:
// if (c == 2000)  // always false
// c is actually -48 because the char is signed so the same bits are interpreted using "two's complement".
// 208 binary in :
// 128 64 32 16 8 4 2 1
// 1   1  0  1  0 0 0 0
// when 11010000 read as an insigned it it is 208.
// when read as a signed int 
// (we need to get the "two's complement"
// (skipping binary math)
// N = 8 (8 bits used for 208)
// unsigned_value - 2^N
// 208 - 256 = -48

// to correct this exercise I choose to change c type from int to char

// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int x = 2000; 
//         int c = x;  // narrowing
//         if (c==2000) cout << "Success!\n";
//         cout << "c: " << c << " int(c): " << int(c) << '\n';
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// Success!
// c: 2000int(c): 2000


// [18] 
// string s ="Success!\n"; for (int i = 0; i<10: ++i) cout << s[i];
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "Success!\n"; 
//         cout << "s.size(): " << s.size() << '\n';
//         for (int i = 0; i<10; ++i) cout << s[i];
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// compiles fine
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill


// PPP::string::[]
// SPPP::string::[]
// uPPP::string::[]
// cPPP::string::[]
// cPPP::string::[]
// ePPP::string::[]
// sPPP::string::[]
// sPPP::string::[]
// !PPP::string::[]
// 
// PPP::string::[]
// error: basic_string::at: __n (which is 9) >= this->size() (which is 9)
//
// Runtime error catched above.
// \n is considered 1 single character so the full string is 9 in size not 10 so it's like an out of bounds error when we use i<10.


// [18] Corrected
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         string s = "Success!\n"; 
//         cout << "s.size(): " << s.size() << '\n';
//         for (int i = 0; i<s.size(); ++i) cout << s[i];
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// 'just' a warning
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:997:26: warning: comparison of integer expressions of different signedness: ‘int’ and ‘std::__cxx11::basic_string<char>::size_type’ {aka ‘long unsigned int’} [-Wsign-compare]
//   997 |         for (int i = 0; i<s.size(); ++i) cout << s[i];
//       |                         ~^~~~~~~~~


// s.size(): 9
// PPP::string::[]
// SPPP::string::[]
// uPPP::string::[]
// cPPP::string::[]
// cPPP::string::[]
// ePPP::string::[]
// sPPP::string::[]
// sPPP::string::[]
// !PPP::string::[]


// [19]
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector v(5); 
//         for (int i = 0; i<=v.size(); ++i) ; 
//         cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:1035:19: error: class template argument deduction failed:
//  1035 |         vector v(5);
//       |                   ^
// p110_drill.cpp:1035:19: error: no matching function for call to ‘Checked_vector(int)’
// In file included from ../ppp_support/PPPheaders.h:20,
//                  from p110_drill.cpp:1031:
// ../ppp_support/PPP_support.h:19:23: note: candidate: ‘template<class T> Checked_vector()-> PPP::Checked_vector<T>’
//    19 |                 class Checked_vector : public std::vector<T> {  // trivially range-checked vector (no iterator checking)
//       |                       ^~~~~~~~~~~~~~
// ../ppp_support/PPP_support.h:19:23: note:   template argument deduction/substitution failed:
// p110_drill.cpp:1035:19: note:   candidate expects 0 arguments, 1 provided
//  1035 |         vector v(5);
//       |                   ^
// ../ppp_support/PPP_support.h:19:23: note: candidate: ‘template<class T> Checked_vector(PPP::Checked_vector<T>)-> PPP::Checked_vector<T>’
//    19 |                 class Checked_vector : public std::vector<T> {  // trivially range-checked vector (no iterator checking)
//       |                       ^~~~~~~~~~~~~~
// ../ppp_support/PPP_support.h:19:23: note:   template argument deduction/substitution failed:
// p110_drill.cpp:1035:19: note:   mismatched types ‘PPP::Checked_vector<T>’ and ‘int’
//  1035 |         vector v(5);
//       |                   ^
// make: *** [Makefile:11: p110_drill] Error 1

// The PPP implementation of vector, does not allow CTAD so it refuses to guess what type the elements of the vector
// should have. The example has "vector v(5)" it should be vector<int> (5)                                                                 
//
// (Class Template Argument Deduction)
// CTAD lets the compiler guess template types, but PPP disables guessing so you must be explicit.

// [19] Corrected
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         vector<int> v(5); 
//         for (int i = 0; i<=v.size(); ++i) ; // the = in <= would fail if we were extracting values the vector by subscripting with v[i].
//         cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }


// [20] 
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int i = 0; 
//         int j = 9; 
//         while (i<10) ++j; 
//         if (j<i) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// infinite loop.


// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int i = 0; 
//         int j = 9; 
//         while (i<10) ++i; 
//         if (j<i) cout << "Success!\n";
// 
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }

// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// Success!


// [21] 
// #include "PPPheaders.h"
// int main()
// 
//     try {
//         // << your code here>>
//         int x = 2; 
//         double d = 5/(x-2);  // <-- division by 0
//         if (d==2*x+0.5) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; // }

// compiles fine
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill


// :r !bash -c "./p110_drill; echo EXIT:$?"
// bash: line 1: 59113 Floating point exception(core dumped) ./p110_drill
// EXIT:0
//
// Also another arguably more important less obvious error, the x must be a double 
// because if we keep it an int it won't fail but it will produce unexpected results.
// Even if the result of the evaluation for d, is stored in a double,
// int / int is still integer division.

// [21] Almost Corrected
// #include "PPPheaders.h"
// int main()
// 
//     try {
//         // << your code here>>
//         double x = -0.75; 
//         double d = 5/(x-2);  // <-- division by 0
//         cout << "d: " << d << '\n';
//         if (d==2*x+0.5) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2;
// }
// made x a double so the division in d evaluates


// [22] 
// string<char> s = "Success!\n"; for (int i =0; i<=10; ++i) cout << s[i];
// #include "PPPheaders.h"
// int main()
// 
//     try {
//         // << your code here>>
//         string<char> s = "Success!\n"; 
//         for (int i =0; i<=10; ++i) cout << s[i];
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }
// 
// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// In file included from p110_drill.cpp:1206:
// p110_drill.cpp: In function ‘int main()’:
// ../ppp_support/PPPheaders.h:28:16: error: ‘PPP::Checked_string’ is not a template
//    28 | #define string Checked_string
//       |                ^~~~~~~~~~~~~~
// p110_drill.cpp:1211:9: note: in expansion of macro ‘string’
//  1211 |         string<char> s = "Success!\n";
//       |         ^~~~~~
// make: *** [Makefile:11: p110_drill] Error 1


// [22] Corrected
// #include "PPPheaders.h"
// int main()
// 
//     try {
//         // << your code here>>
//         string s = "Success!\n"; 
//         for (int i = 0; i<9; ++i) cout << s[i];
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }


// [23]
// int i = 0; while (i<10) ++j; if (j<i) cout << "Success!\n";
// #include "PPPheaders.h"
// int main()
// 
//     try {
//         // << your code here>>
//         int i = 0; 
//         while (i<10) ++j; 
//             if (j<i) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }

// 
// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:1265:24: error: ‘j’ was not declared in this scope
//  1265 |         while (i<10) ++j;
//       |                        ^
// p110_drill.cpp:1266:17: error: ‘j’ was not declared in this scope
//  1266 |             if (j<i) cout << "Success!\n";
//       |                 ^
// make: *** [Makefile:11: p110_drill] Error 1


// [23] Corrected
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int i = 0; 
//         while (i<10) ++i; 
//             if (8<i) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// Success!


// [24] 
// int x = 4; double d = 5/(x-2); if (d=2*x+0.5) cout << "Success!\n";
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int x = 4;
//         double d = 5/(x-2); 
//         if (d=2*x+0.5) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }

// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:1322:14: warning: suggest parentheses around assignment used as truth value [-Wparentheses]
//  1322 |         if (d=2*x+0.5) cout << "Success!\n";
//       |             ~^~~~~~~~

// [24] Almost Corrected
// see [21]
// int x = 4; double d = 5/(x-2); if (d=2*x+0.5) cout << "Success!\n";
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         int x = 4;
//         double d = 5/(x-2); 
//         if (d==2*x+0.5) cout << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }

// [25] 
// cin << "Success!\n";
//
// #include "PPPheaders.h"
// int main()
//     try {
//         // << your code here>>
//         cin << "Success!\n";
//         return 0;
//     }
// catch (exception& e) {
//     cerr << "error: " << e.what() << '\n';
//     return 1;
// }
// catch (...) {
//     cerr << "Oops: unknown exception!\n";
//     return 2; 
// }


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// p110_drill.cpp: In function ‘int main()’:
// p110_drill.cpp:1368:13: error: no match for ‘operator<<’ (operand types are ‘std::istream’ {aka ‘std::basic_istream<char>’} and ‘const char [10]’)
//  1368 |         cin << "Success!\n";
//       |         ~~~ ^~ ~~~~~~~~~~~~
//       |         |      |
//       |         |      const char [10]
//       |         std::istream {aka std::basic_istream<char>}
// In file included from /usr/include/c++/13/bits/basic_string.h:47,
//                  from /usr/include/c++/13/string:54,
//                  from /usr/include/c++/13/bits/locale_classes.h:40,
//                  from /usr/include/c++/13/bits/ios_base.h:41,
//                  from /usr/include/c++/13/ios:44,
//                  from /usr/include/c++/13/ostream:40,
//                  from /usr/include/c++/13/iostream:41,
//                  from ../ppp_support/PPPheaders.h:3,
//                  from p110_drill.cpp:1364:
// /usr/include/c++/13/string_view:761:5: note: candidate: ‘template<class _CharT, class _Traits> std::basic_ostream<_CharT, _Traits>& std::operator<<(basic_ostream<_CharT, _Traits>&, basic_string_view<_CharT, _Traits>)’
//   761 |     operator<<(basic_ostream<_CharT, _Traits>& __os,
//       |     ^~~~~~~~

// [25] Corrected
#include "PPPheaders.h"
int main()
    try {
        // << your code here>>
        cout << "Success!\n";
        return 0;
    }
catch (exception& e) {
    cerr << "error: " << e.what() << '\n';
    return 1;
}
catch (...) {
    cerr << "Oops: unknown exception!\n";
    return 2; 
}


// g++ -std=c++20 -Wall -Wextra -pedantic -Wconversion -I ../ppp_support p110_drill.cpp -o p110_drill
// Success!
