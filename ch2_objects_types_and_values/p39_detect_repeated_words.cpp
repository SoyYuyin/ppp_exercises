#include <PPPheaders.h>

int main()
{
	//First TRY THIS: 
	// input: The cat cat jumped.

	//previous: "", The, cat, (we output "repeated word: cat"), cat, jumped.
	//current: "", The, cat, cat, jumped.

	string previous;
	string current;

	cout << "This program detects repeated words. To exit press Ctrl+Z and Enter.\n";
	while (cin >> current) { // we exit the while and therefore the program, when this while loop fails. It will fail when the user enters an end of file character (Ctrl+Z on Windows or Ctrl+D on Linux).
		if (current == previous)
			cout << "repeated word:" << current << '\n';
		previous = current;
	}
}