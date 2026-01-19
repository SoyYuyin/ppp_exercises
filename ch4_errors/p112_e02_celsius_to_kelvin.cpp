// This code has many errors in it. Find the errors, list them and correct the code.
// #include "PPPheaders.h"
// 
// double ctok(double c)       // converrts Celsius to Kelvin
// {
//     int k = c + 273.25;
//     return int
// }
// 
// int main() {
//     double c = 0;           // declare input variable
//     cin >> d;               // retrieve temperature to input variable
//     double k = ctok("c");   // convert temperature
//     Cout << k << '/n';      // prunt out temperature
// }


#include "PPPheaders.h"

double ctok(double c)       // converrts Celsius to Kelvin
{
    double k = c + 273.25;
    return k;
}

int main() {
    double c = 0;           // declare input variable
    cout << "Enter a temperature value to convert from celsius to kelvin\n";
    cin >> c;               // retrieve temperature to input variable
    double k = ctok(c);     // convert temperature
    cout << k << '\n';      // print out temperature
}
