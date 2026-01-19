#include "PPPheaders.h"

int main(){
    vector<string> words;
    string word = "";

    void print_mode(vector<string> items);

    cout << "Enter a series of strings and I'll print the mode, min and max.\n";

    while(cin>>word){
        words.push_back(word);
    }
    
    ranges::sort(words);
    print_mode(words);

    cout << "'min' word: " << words[0] << "\n";
    cout << "'max' word: " << words[words.size()-1] << "\n";

}

void print_mode(vector<string> items){
    ranges::sort(items);
    int rep_counter = 1;
    int max_reps = 0;
    string mode = "";

// inspect soted words
//    for(string x : items) cout << x << "\n";

    if(items.size()<2){
        cout << "Enter at least two values.\n";
    }
    else {
        for(size_t i=1; i<items.size(); ++i){
            if(items[i] == items[i-1]){ // if current equals previous item then count a repetition
                ++rep_counter;
            }else{
                if(rep_counter > max_reps){
                    max_reps = rep_counter;
                    mode = items[i-1];
                    rep_counter = 1; // reset counter to 1
                }
            }
        }
        cout << "\nThe mode is: " << mode << " repeated " << max_reps << " times.\n";
    }
}

