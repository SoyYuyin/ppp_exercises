#include "PPPheaders.h"

int main()
{
    // write a program that takes input value n and then finds the first n primes.
    bool is_prime(int num);
    size_t n = 0;

    vector<int> primes;
     
    cout << "\nI'll find the first n prime numbers for you, just tell me how many to find: ";
    cin >> n;

    cout << "n: " << n << "\n";

    for(int i=2; primes.size()<n; ++i){
        if(is_prime(i)){
            primes.push_back(i);
        }
    }

    cout << "primes found: \n\n";
    for(int x : primes){
        cout << x << "\n";
    }
}

bool is_prime(int num){
    // Returns true if num is prime. 
    // By checking if the remainder of a dividend smaller than num is zero.

    bool is_prime = true;
    
    for(int i=2; i<num; ++i){
        if(num % i == 0){
            is_prime = false;
            break;
        }
    }

    if(is_prime){
        return true;
    } 
    else 
        return false;
}
 

