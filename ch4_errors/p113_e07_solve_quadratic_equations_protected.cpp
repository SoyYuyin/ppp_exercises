// Revisiting exercise 17 from chapter 3. 
// We now need to add error handling to ensure we do not send 
// invalid results from a negative square root calculation in the general formula.

#include "PPPheaders.h"

double isquare_root(double num);

int main(){
    double a = 0, b = 0, c = 0, x1 = 0, x2 = 0;
    

    cout << "To solve a quadratic equation in the form: \
ax^2 + bx + c = 0, using decimal numbers (not fractions) enter the values for \na: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;

    if(a==0){
        cout << "Error: not a quadratic equation.\n";
        return 1;
    }

    double discriminant = b*b - 4*a*c;
// previous error handling
//     if(discriminant < 0 ){
//         cout << "Equation has no real solutions.\n";
//         error("Negative square root when attempting to calculate discriminant in general formula.");
//         // return 0;
//     }

    try{
        double root = isquare_root(discriminant); // integer square root
                                                  
        // general formula
        x1 = (-b + root) / (2*a);
        x2 = (-b - root) / (2*a);
        
        cout << "\nThe solutions for the equation are:\nx1: " << x1 << "\nx2: " << x2 << "\n";
    }
    catch(exception& e){
        cerr << "error: " << e.what() << " When attempting to calculate square root of \
discriminant in general formula." << '\n';
    }

}

double isquare_root(double num){
    double guess = 1; 
    double difference = 0;
    const double PRECISION = 0.00001;

    if(num == 0)
        return 0;
    if(num < 0){
        error("Negative square root.");
        // previously we would cout a message. Now we throw an error using the error() func from PPP support.
        // cout << "Error: function can't calculate square root of negative number\n";
        // return -1;
    }


    difference = num - guess*guess;


    if(difference < 0) // make error absolute
        difference *= -1;
    else if(difference == 0)
        return guess;

    while(difference > PRECISION){
        guess = (guess + num/guess)/2; // update approximation
        difference = num - guess*guess;
        if(difference < 0)
            difference *= -1;
//        cout << "\napproximation guess: " << guess << " error: " << difference << "\n";
    }

    return guess;
}
