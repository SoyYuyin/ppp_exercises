#include "PPPheaders.h"

int main(){
    vector<int> nums;
    int num = 0;
    int max_reps = 0;
    int mode = 0;
    int rep_counter = 1;

    cout << "Enter a series of integer values and I'll find the mode: ";

    // take input
    while(cin >> num){
        nums.push_back(num);
    }

    ranges::sort(nums);
    
    // print out read values
    for(int x : nums)
        cout << x << "\n";

    if(nums.size()<2){
        cout << "Enter at least two values.\n";
    }
    else {
        for(size_t i=1; i<nums.size(); ++i){
            if(nums[i] == nums[i-1]){ // if current equals previous item the count a repetition
                ++rep_counter;
            }else{
                if(rep_counter > max_reps){
                    max_reps = rep_counter;
                    mode = nums[i-1];
                    rep_counter = 1; // reset counter to 1
                }
            }
        }
        cout << "\nThe mode is: " << mode << " repeated " << max_reps << " times.\n";
    }
}
