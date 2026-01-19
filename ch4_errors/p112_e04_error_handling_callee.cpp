// Absolute zero is the lowest temperature that can be reached; it is -273.15C or 0K.
// Place a check to guard against smaller temps than 0k.


#include "PPPheaders.h"

double ctok(double c)       // converrts Celsius to Kelvin
{
    if(c < -273.15)
        error("Invalid temp. Lowest temp possible is -273.15C or 0K.");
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
