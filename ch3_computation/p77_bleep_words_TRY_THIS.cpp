#include "PPPheaders.h"

// Write a program that "bleeps" out words that you don't like; that is, you read in words using cin and print
// them again on cout. If a word is among a few you have defined, you write out BLEEP instead of that word. 
// Start with one "diliked word" such as string disliked = "Broccoli";
// When that works, add a few more.

int main()
{
	cout << "I BLEEP words I don't like.\n";
	vector<string> disliked = { "broccoli", "beet", "kpop", "AMLO" };
	bool is_disliked = false;

	for (string word; cin >> word;) {
		is_disliked = false;

		for (string bad_word : disliked) {
			if (word == bad_word) {
				cout << "BLEEP" << '\n';			
				is_disliked = true;
				break;
			}
		}

		if (!is_disliked)
			cout << word << '\n';
	}
}