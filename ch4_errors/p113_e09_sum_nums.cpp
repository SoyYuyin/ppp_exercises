#include "PPPheaders.h"
#include <climits>

int main()
{
    cout << "Please enter the number of values you want to sum: ";
    size_t n = 0;
    cin >> n;
    if(n==0) error("Numbers to sum have to be at least 1\n");
    

    // store integers in vector nums
    cout << "Please enter some integers (enter '|' to stop): ";
    int num = 0;
    vector<int> nums;
    while (cin >> num){
        nums.push_back(num);
    }

    // check if enough inputs were entered.
    if (n>nums.size()){
        cerr << "Error: You are asking to sum the first " << n << " numbers but \
you only entered " << nums.size() << " values.\n";
        return 1;
    }

    // calculate sum
    int sum = 0;
    // int int_max =  2147483647;
    // int int_min = -2147483648; // we'll use INT_MAX and INT_MIN from <climits> instead
    for (size_t i=0; i<n; ++i){
        int x = nums[i];
        // check if there is still room in sum int to keep adding.
        if ( x > 0 && sum > INT_MAX - x) {
            error("Sum to big to be represented as an integer.");
        }
        if ( x < 0 && sum < INT_MIN - x) {
            error("Sum to small to be represented as an integer.");
        }
        sum += x;
    }
    
    // print out result
    cout << "The sum of the first " << n << " numbers ( ";
    for (size_t i=0; i<n; ++i){
        cout << nums[i] << " ";
    }
    cout << ") is " << sum << '\n'; 
    // (The PPP support implementation of vector makes the printing ugly). 
}
