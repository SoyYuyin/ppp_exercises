// [13]
// The program is a bit tedious because the answer is hard-coded into the programm. Make a version
// where the user can play repetedly (without stopping and restaring the program) and
// each game has a new set of four digits. You can get four random digits by calling the random
// number generator random_int(0,9) from PPP_support (and section 4.7.5) four times. You will note
// that if you run that program repetedly, it will pick the same sequence of four digits each
// time tou start the program. To avoid that, ask the user to enter a number (any number) and
// call seed(n), also from PPP_support, where n is the number the user entered before calling
// random_int(0,10). Such an n is called a seed, and different seeds give different sequences 
// of random numbers.

#include "PPPheaders.h"

vector<int> string_to_vector_int(string s);
int print_results(size_t bulls, size_t cows);
vector<int> get_random_answer(int seed);

int main()
{
    // Explain game
    cout << "BULLS & COWS!\n\n"
         << "INSTRUCTIONS: You must guess four unique numbers (from 0 to 9) in the right order\n"
         << "I'll tell you how many numbers you guess in the right position (bulls) and \n"
         << "how many you guess in an incorrect position (cow)\n"
         << "e.g., the numbers to be guessed are 1234, if you enter 1359; the response would be\n"
         << "\"1 bull and 1 cow\". The goal is to find all 4 bulls.\n\n";
    
    // Randomize answer.
    cout << "But first, enter a seed (some number) to randomize the game: ";
    int user_seed = 0;
    cin >> user_seed;
    vector<int> answer = get_random_answer(user_seed);

    // peak answer
    // cout << "answer ";
    // for(int x:answer) cout << x << " ";

    cout << "\nLet's start!\n\n";
    cout << "Enter a number of 4 unique digits: \n";
    string guess = "";
    size_t num_guesses = 0;
    while(cin >> guess){
        // Transform string of numbers to vector of ints.
        vector<int> guess_ints = string_to_vector_int(guess);
        ++num_guesses;
        
        size_t bulls = 0;
        size_t cows = 0;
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
        int user_won = print_results(bulls, cows);
        if(user_won){
            cout << "Number of guesses: " << num_guesses << "\n";
            break;
        }
    }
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

int print_results(size_t bulls, size_t cows){
    // prints results.
    if (bulls == 4){
        cout << bulls << " bulls!\n"
             << "Congratulations you win!\n";
        return 1;
    }

    if(bulls == 1)
        cout << "1 bull and ";
    else if( bulls != 1 && bulls < 4)
        cout << bulls << " bulls and ";

    if(cows == 1){
        cout << "1 cow.\n"
         << "Try again.\n\n";
        return 0;
    }
    else if( cows != 1 && cows < 4){
        cout << cows << " cows.\n"
         << "Try again.\n\n";
        return 0;
    }
    
    return 0;
}

vector<int> get_random_answer(int seed){
    // takes an int as seed and returns a vector with 4 random unique ints.

    default_random_engine engine(seed);
    uniform_int_distribution<int> dist(0,9);

    vector<int> answer;

    for (int i=0; i<4; ++i){
        //int random_digit = random_int(9);
        int random_digit = dist(engine);
        bool repeated = false;
        // cout << random_digit << " ";
        if (i==0)
            answer.push_back(random_digit);
        else {
            // check if random_digit is not already in answers
            for (size_t j=0; j<answer.size(); ++j){
                if(random_digit == answer[j]){
                    repeated = true;
                    break;
                }
            }
            if(repeated){
                --i;
                continue;
            } else {
                answer.push_back(random_digit);
            }
        }

    }
    return answer;
}
