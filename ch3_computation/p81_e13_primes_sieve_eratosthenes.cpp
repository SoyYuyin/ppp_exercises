#include "PPPheaders.h"

int main(){
    // emulate sieve of eratosthenes to find prime numbers.
    vector<int> table;
    vector<int> circles;
    vector<int> primes;
    int smallest_prime = 0;
    
    // craete table from 2 to 100
    for(int i=2; i<=100; ++i){
        table.push_back(i);
        circles.push_back(1);
    }
    
    for(int i=0; i<table.size(); ++i){
//        cout << "i: " << i << "\n";
      
        // if number hasn't been marked (assigned 0) as divisible by a previous number
        // take it as the new smallest_prime otherwise continue
        if(circles[i] == 1){ 
//            cout << "table[i]: " << table[i] << "\n";
            smallest_prime = table[i];

            // traverse the table
            for(int j=0; j<table.size(); ++j){
//                cout << "j: " << j << "\n";
//                cout << "table[j]: " << table[j] << "\n";
//                cout << "table[j] % smallest_prime: " << table[j] % smallest_prime << "\n";
//              // if number in table is divisible by new smalles prime number cross it (assign as 0)
                if(table[j] % smallest_prime == 0)
                    circles[j] = 0;
            }

        } else
            continue;


//        cout << "adding smallest prime: " << smallest_prime << "\n";
        primes.push_back(smallest_prime);
    }

    cout << "\nPrimes" << "\n";
    for(int x: primes){
        cout << x << "\n";
    }
}
