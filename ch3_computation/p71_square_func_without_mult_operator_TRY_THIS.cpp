#include "PPPheaders.h"

// Implement square() without using the multiplication ooperator; that is, do the x*x by repeated addition (start a variable result at 0 and add x to it x times).
// Then run some version of "the first program" using that square().

int square(int x)
{
	int result = 0;
	for (int i = 0; i < x; ++i) {
		result += x;
	}
	return result;
}

int main()
{
	for (int i = 0; i < 100; ++i)
		cout << i << '\t' << square(i) << '\n';
}