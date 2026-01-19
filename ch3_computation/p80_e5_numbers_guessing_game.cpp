#include "PPPheaders.h"

int main()
{
    cout << "Think a number between 1 and 100. I'll guess it in no more than 7 questions.\n";
    char answer = 'x';
    int lower = 1;
    int upper = 100;
    int mid = 0;

    for(int i = 1; i <= 7 && lower < upper; ++i){
        cout << "\nlower " << lower << " upper " << upper << "\n";
        
        mid = (upper + lower) / 2; // Used +
        cout << "mid " << mid << '\n';

        cout << '\n' << i << "\tIs the number you are thinking less than or equal to: " << mid << "?\n";
        cin >> answer;

        if(answer == 'y') 
            upper = mid;
        else if(answer == 'n'){
            lower = mid + 1;
        }
        else{ 
            cout << "Please enter a valid answer ('y' or 'n')\n";
            continue;
        }
    }
    
    cout << "Your number is : " << lower << '\n';
}
