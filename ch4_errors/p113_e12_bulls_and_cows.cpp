// [12]
// Implement a little guessing game called (for some obscure reason) "Bulls and Cows". The
// program has a vector of four different integers in the range 0 to 9 (e.g., 1234 but not 1122)
// and it is the user's task to discover those numbers by repeated guesses. Say the number to be 
// guessed is 1234 and the user guesses 1359; the response should be "1 bull and 1 cow"
// because he user got one digit (1) right and in the right position (a bull) and one digit(3) right
// but int the wrong position (a cow). The guessing continues until the user gets four bulls, that
// is, has the four digits correct and in the correct order.

#include "PPPheaders.h"

vector<int> string_to_vector_int(string s);

int main()
{
    vector<int> answer = {1,2,3,4};

    cout << "BULLS & COWS!\n\n"
         << "INSTRUCTIONS: You must guess four unique numbers (from 0 to 9) in the right order\n"
         << "I'll tell you how many numbers you guess in the right position (bulls) and \n"
         << "how many you guess in an incorrect position (cow)\n"
         << "e.g., the numbers to be guessed are 1234, if you enter 1359; the response would be\n"
         << "\"1 bull and 1 cow\". The goal is to find all 4 bulls.\n\n"
         << "Let's start!\n\n";

    cout << "Enter a number of 4 unique digits: \n";

    string guess = "";
    cin >> guess;

    // Transform string of numbers to vector of ints.
    vector<int> guess_ints = string_to_vector_int(guess);
    
    int bulls = 0;
    int cows = 0;
    cout << '\n';


    // peak guess_ints
    // cout << "Printing guess ints:\n";
    // for (size_t x : guess_ints) cout << x << " ";

    // count bulls and cows
    for (size_t i = 0; i<answer.size(); ++i) {
        for (size_t j = 0; j<guess_ints.size(); ++j){
            if (answer[i] == guess_ints[j]){
                if (i == j)
                    ++bulls;
                else 
                    ++cows;
            }
        }
    }

    // print results.
    if(bulls == 1)
        cout << "1 bull and ";
    else
        cout << bulls << " bulls and ";
    if(cows == 1)
        cout << "1 cow.\n\n";
    else 
        cout << cows << " cows.\n\n";
}

vector<int> string_to_vector_int(string s)
// takes in a string of numbers and returns a vector of ints.
{
    vector<int> ints;
    for (char x : s){
        switch(x){
            case ('0'):
                ints.push_back(0);
                break;
            case ('1'):
                ints.push_back(1);
                break;
            case ('2'):
                ints.push_back(2);
                break;
            case ('3'):
                ints.push_back(3);
                break;
            case ('4'):
                ints.push_back(4);
                break;
            case ('5'):
                ints.push_back(5);
                break;
            case ('6'):
                ints.push_back(6);
                break;
            case ('7'):
                ints.push_back(7);
                break;
            case ('8'):
                ints.push_back(8);
                break;
            case ('9'):
                ints.push_back(9);
                break;
            default:
                error("Character is not a digit");
        }
    }
    return ints;
}
