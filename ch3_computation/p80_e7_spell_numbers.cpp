#include "PPPheaders.h"

int main(){
    cout<<"If you enter digits from 0-9 I'll spell them for you.\nIf you type the name of a digit I'll return the digit itself.\n";
    vector<string> nums = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    
    string num = "";

    while(cin>>num){

        if(num == "0"){
            cout << nums[0] << '\n';
            continue;
        }
        if(num == "1"){
            cout << nums[1] << '\n';
            continue;
        }
        if(num == "2"){
            cout << nums[2] << '\n';
            continue;
        }
        if(num == "3"){
            cout << nums[3] << '\n';
            continue;
        }
        if(num == "4"){
            cout << nums[4] << '\n';
            continue;
        }
        if(num == "5"){
            cout << nums[5] << '\n';
            continue;
        }
        if(num == "6"){
            cout << nums[6] << '\n';
            continue;
        }
        if(num == "7"){
            cout << nums[7] << '\n';
            continue;
        }
        if(num == "8"){
            cout << nums[8] << '\n';
            continue;
        }
        if(num == "9"){
            cout << nums[9] << '\n';
            continue;
        }

        for(unsigned int i = 0; i < nums.size(); ++i){
            if(num == nums[i]){
                cout << i << '\n';
                break;
            }
        }
    }
}


