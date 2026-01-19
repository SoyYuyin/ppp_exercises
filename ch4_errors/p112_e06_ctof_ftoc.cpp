// Write a program that converts from Celsius to Fahrenheit and from Fahrenheit to Celsius.


#include "PPPheaders.h"

double ctof(double c)       // converts Celsius to Kelvin
{
    if(c < -273.15)
        error("Invalid temp. Lowest temp possible is -273.15C.");
    double f = (c * 9/5) + 32;
    return f;
}

double ftoc(double f)       // converts Celsius to Kelvin
{
    if(f < -459.67)
        error("Invalid temp. Lowest temp possible is -459.67F");
    double c = (f - 32) * 5/9;
    return c;
}

int main() {
    double temp = 0;           // declare input variable
    char temp_scale = 'x';
    cout << "Enter a temperature value followed by either 'C' or 'F' \
to convert from Celsius to Fahrenheit or viceversa.\n";

    while(cin >> temp >> temp_scale){               // retrieve temperature and scale (f or c) to input variables
        try {
            if (temp_scale == 'C' or temp_scale == 'c')
                cout << ctof(temp) << " F" << '\n';
            else if (temp_scale == 'F' or temp_scale == 'f')
                cout << ftoc(temp) << " C" << '\n';
        }
        catch(exception& e) {
            cerr << "error: " << e.what() << '\n';
            cout << "Try again.\n";
        //    return 2;
        }
    }
}
