#include "PPPheaders.h"

int main()
{
    cout << "Think of a number between 1 and 100.\n";
    cout << "Answer with 'y' or 'n'.\n";

    int low = 1;
    int high = 100;
    char answer;
    int questions = 0;

    while (low < high && questions < 7) {
        int mid = (low + high) / 2;

        cout << "Is your number less than or equal to "
             << mid << "? ";
        cin >> answer;

        if (answer == 'y') {
            high = mid;
        }
        else if (answer == 'n') {
            low = mid + 1;
        }
        else {
            cout << "Please answer 'y' or 'n'.\n";
            continue; // don't count invalid input
        }

        ++questions;
    }

    cout << "Your number is: " << low << '\n';
}

