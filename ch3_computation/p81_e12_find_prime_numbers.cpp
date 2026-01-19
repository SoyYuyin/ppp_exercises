// Write a program to find all the prime numbers between 1 and 100.

#include "PPPheaders.h"

//int main()
//{
//    bool is_prime = false;
//    vector<int> primes = {2};
//
//    for(int i=3; i<100; ++i){
//        is_prime = true;
//
//        cout << "\ni: " << i << '\n';
//        for(size_t j=0; j<primes.size(); ++j){
////            cout << "j: " << j << '\n';
////            cout << "primes[j]: " << primes[j] << '\n';
////            cout << "i\%primes[j]:" << i%primes[j] << "\n";
//            if(i % primes[j] == 0){
//                is_prime = false;
//                break;
//            }
//       }
//        if(is_prime){
//            primes.push_back(i);
////            cout << "Added i: " << i << " to primes vector\n\n";
//        }
//    } 
//
//    cout << "primes found: \n\n\n";
//    for(size_t i=0; i < primes.size(); ++i){
//        cout << primes[i] << "\n";
//    }
//}


// Key note was to change the initialization of is_prime from false to true.
// Assume the new number is prime from start and only flag as false if any
// other number in the primes vector can divide it with remainder 0.
// Also I need to figure out a better way to debug than using cout.


// refactor to create function that checks if a number is prime.

int main()
{
    // find all prime numbers between 1 and 100.
    bool is_prime(int num);

    vector<int> primes = {2};
     
    for(int i=3; i<100; ++i){
        if(is_prime(i)){
            primes.push_back(i);
        }
    }

    cout << "primes found: \n\n";
    for(size_t i=0; i < primes.size(); ++i){
        cout << primes[i] << "\n";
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
 

