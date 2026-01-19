// Modify the "mini calculator" from from excercise 6 to accept (just) single-digit numbers written as either digits or spelled out.
#include "PPPheaders.h"


int convert_to_int(string num){
    if(num == "0"){
        return 0;
    }
    if(num == "1"){
        return 1;
    }
    if(num == "2"){
        return 2;
    }
    if(num == "3"){
        return 3;
    }
    if(num == "4"){
        return 4;
    }
    if(num == "5"){
        return 5;
    }
    if(num == "6"){
        return 6;
    }
    if(num == "7"){
        return 7;
    }
    if(num == "8"){
        return 8;
    }
    if(num == "9"){
        return 9;
    }

    vector<string> nums = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};

    // from spelled digit string to int
    for(unsigned int i = 0; i < nums.size(); ++i){
        if(num == nums[i]){
            return i;
        }
    }
    cout << "Enter only single-digit numbers (0-9) or spelled, followed by a valid operator.";
    return 99;
}

int main()
{
    cout << "Simple calculator.\nEnter two single digit values and an operator ('+', '-', '/', '*') in that order to perform an operation: \n";

    string num1_string, num2_string = "0";
    // int num1, num2 = 0;
    char op = 'x';

    while(cin >> num1_string >> num2_string >> op){

        int num1 = convert_to_int(num1_string);
        int num2 = convert_to_int(num2_string);

        switch(op){
            case '+':
                cout << "\nThe sum of " << num1 << " and " << num2 << " is: " << num1 + num2 << '\n';
                break;
            case '-':
                cout << "\nThe difference of " << num1 << " minus " << num2 << " is: " << num1 - num2 << '\n';
                break;
            case '*':
                cout << "\nThe product of " << num1 << " times " << num2 << " is: " << num1 * num2 << '\n';
                break;
            case '/':
                if (num2 != 0)
                    cout << "\nThe quotient of " << num1 << " over " << num2 << " is: " << num1 / num2 << '\n';
                else {
                    cout << "Can't divide by 0\n";
                    continue;
                }
                    break;
            default:
                cout << "\n" << op << " is not an operation I know.\n";
                break;
        }
    }

}




