// Write out the first N values of the Fibonacci series, that is,
// the series that starts with 1 1 2 3 5 8 13 21 34. The next number of the 
// series is the sum of the two previous ones. Find the largest Fibonacci 
// number that fits in an int.

#include "PPPheaders.h"
#include <climits>


int main(){
    cout << "Enter how many numbers of the Fibonacci series to print: ";
    int n = 0;
    cin >> n;

    int prev = 1;
    int curr = 1;

    int next = 0;

    if (n>=1) cout << "Printing 1 Fibonacci num: " << prev << "\n";
    if (n>=2) cout << "Printing 2 Fibonacci num: " << curr << "\n";

    int i = 2;

    while (true) {
        if(prev > INT_MAX - curr){
            cout << "The largest Fibonacci num that fits in a int is: " 
                 << curr 
                 << " at position " << i << '\n';
            break;
        }
        
        next = curr + prev;
        prev = curr;
        curr = next;
        
        i++;
        
        if (i <= n)
            cout << "Printing " << i << " Fibonacci num: " << curr << "\n";

    }

    return 0;
}

// int main() {
//     cout << "Enter how many Fibonacci numbers to print: ";
//     int n = 0;
//     cin >> n;
// 
//     vector<int> fib_nums = {1,1};
// 
//     for (int i=2; i<n; ++i){
//         // check if next fib will fit on an int.
//         if ( fib_nums[i-2] > INT_MAX - fib_nums[i-1] ) {
//             cout << "Largest Fibonacci num to fit on an int is: " 
//                  << fib_nums[i-1] << " and it occupies position " << i << " in the series.\n";
//             return 0;
//         }
// 
//         fib_nums.push_back(fib_nums[i-1] + fib_nums[i-2]);
//     }
//     
//     cout << '\n';
//     for (int i=0; i<n; ++i)
//         cout << fib_nums[i] << " ";
// }

// int fib(){
//     return fib();
// }


// Note I had initially written an incomplete version using a vector. The vector was not required.
// The working version does both, printing the N Fibonacci numbers requested, and find the largest
// Fibonacci number that fits in an int using the same unique loop.
