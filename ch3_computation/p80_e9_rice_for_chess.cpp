#include "PPPheaders.h"

int main()
{
    double rice = 1; // rice in square
    double total_rice = 0;


    for (int square = 1; square <= 64; ++square){
        total_rice += rice;
        cout << "Square " << square << "\trice in square " << rice << "\ttotal_rice " << total_rice << '\n';
        rice = rice*2;
    }
}
