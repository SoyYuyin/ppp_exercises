#include "PPPheaders.h"        

// Write a program that reads a string from input and for each character read, prints out the character and its integer value on a line.

int main(){
    int letter_int = 0;

    cout << "Enter a string and I'll spell it with the integer value of each letter.\nTo exit type Ctrl+Z on Windows or Ctrl+D on Linux\n";

    for(string word; cin >> word;){
        for(char letter:word){
            letter_int = letter;
            cout << letter << '\t' << letter_int << '\n';
        }
    }
}
