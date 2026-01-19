
#include "PPPheaders.h"

int main()
{
    double rice_d = 1; // rice in square
    int rice_i = 1; 
    double total_rice_d = 0;
    int total_rice_i = 0;


    cout << "\nPrinting using integers:\n";

    for (int square = 1; square <= 64; ++square){
        total_rice_i += rice_i;
        
        cout << "Square " << square << "\trice in square " << rice_i << "\ttotal_rice " << total_rice_i << '\n';
        rice_i = rice_i*2;
    }

    cout << "\nPrinting using integers:\n";

    for (int square = 1; square <= 64; ++square){
        total_rice_d += rice_d;
        cout << "Square " << square << "\trice in square " << rice_d << "\ttotal_rice " << total_rice_d << '\n';
        rice_d = rice_d*2;
    }
}
