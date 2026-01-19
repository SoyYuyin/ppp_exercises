// Use doubles instead of ints (previous excercise). Aslo make a vector of doubles containing
// the N-1 differences between adjacent values and write out that vector of differences.

#include "PPPheaders.h"
// #include <climits>

int main()
{
    cout << "Please enter the number of values you want to sum: ";
    size_t n = 0;
    cin >> n;
    if(n==0) error("Numbers to sum have to be at least 1\n");
    

    // store doubles in vector nums
    cout << "Please enter some decimal numbers (enter '|' to stop): ";
    double num = 0;
    vector<double> nums;
    while (cin >> num){
        nums.push_back(num);
    }

    // check if enough inputs were entered.
    if (n>nums.size()){
        cerr << "Error: You are asking to sum the first " << n << " numbers but \
you only entered " << nums.size() << " values.\n";
        return 1;
    }

    // calculate sum and store differences 
    double sum = 0;
    vector<double> diffs;
    for (size_t i=0; i<n; ++i){
        double x = nums[i];
        sum += x;

        if ( i>0 )
            diffs.push_back(nums[i] - nums[i-1]);
    }
    
    // print out result
    cout << "The sum of the first " << n << " numbers ( ";
    for (size_t i=0; i<n; ++i){
        cout << nums[i] << " ";
    }
    cout << ") is " << sum << '\n'; 
    // (The PPP support implementation of vector makes the printing ugly). 
    cout << "The differences between adjacent values are: \n";
    for (double x : diffs){
        cout << x << " ";
    }
    cout << "\n";
}
