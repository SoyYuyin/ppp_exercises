#include "PPPheaders.h"

int main()
{
    cout << "Please enter the number of values you want to sum: ";
    size_t n = 0;
    cin >> n;
    if(n<=0) error("Numbers to sum have to be at least 1\n");
    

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
    for (size_t i=0; i<n; ++i){
        sum += nums[i];
    }

    // print out result
    cout << "The sum of the first " << n << " numbers ( ";
    for (size_t i=0; i<n; ++i){
        cout << nums[i] << " ";
    }
    cout << ") is " << sum << '\n'; 
    // (The PPP support implementation of vector makes the printing ugly). 
}
