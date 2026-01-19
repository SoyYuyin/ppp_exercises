#include "PPPheaders.h"

int main()
{
    cout << "Simple calculator.\nEnter two double values and an operator ('+', '-', '/', '*') in that order to perform an operation: \n";

    double num1, num2 = 0;
    char op = 'x';

    while(cin >> num1 >> num2 >> op){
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
                cout << "\nThe quotient of " << num1 << " over " << num2 << " is: " << num1 / num2 << '\n';
                break;
            default:
                cout << "\n" << op << " is not an operation I know.\n";
                break;
        }
    }

}
