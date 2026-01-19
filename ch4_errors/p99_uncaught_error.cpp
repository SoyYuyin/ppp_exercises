#include "PPPheaders.h"

void error(string s1, string s2)
{
    throw runtime_error{s1+s2};
}

int main()
{
    error("Test uncaught exception");
}
