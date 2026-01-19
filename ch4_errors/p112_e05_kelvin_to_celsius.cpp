// Add to the program so that it can also convert form Kelvin to Celsius.


#include "PPPheaders.h"

double ctok(double c)       // converts Celsius to Kelvin
{
    if(c < -273.15)
        error("Invalid temp. Lowest temp possible is -273.15C or 0K.");
    double k = c + 273.25;
    return k;
}

double ktoc(double k)       // converts Celsius to Kelvin
{
    if(k < 0)
        error("Invalid temp. Lowest temp possible is 0K or -273.15C.");
    double c = k - 273.25;
    return c;
}

int main() {
    double temp = 0;           // declare input variable
    char temp_scale = 'x';
    cout << "Enter a temperature value followed by either 'C' or 'K' \
to convert from Celsius to Kelvin or viceversa.\n";

    while(cin >> temp >> temp_scale){               // retrieve temperature and scale (k or c) to input variables
        try {
            if (temp_scale == 'C' or temp_scale == 'c')
                cout << ctok(temp) << " K" << '\n';
            else if (temp_scale == 'K' or temp_scale == 'k')
                cout << ktoc(temp) << " C" << '\n';
        }
        catch(exception& e) {
            cerr << "error: " << e.what() << '\n';
            cout << "Try again.\n";
        //    return 2;
        }
    }
}
