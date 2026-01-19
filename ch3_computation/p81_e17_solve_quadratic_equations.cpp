#include "PPPheaders.h"

double isquare_root(double num);

int main(){
    double a = 0, b = 0, c = 0, x1 = 0, x2 = 0;
    

    cout << "To solve a quadratic equation in the form: ax^2 + bx + c = 0, using decimal numbers (not fractions) enter the values for \na: ";
    cin >> a;
    cout << "b: ";
    cin >> b;
    cout << "c: ";
    cin >> c;

    if(a==0){
        cout << "Error: not a quadratic quation.\n";
        return 1;
    }

    double discriminant = b*b - 4*a*c;

    if(discriminant < 0 ){
        cout << "Equation has no real solutions.\n";
        return 0;
    }

    double root = isquare_root(discriminant);

    // general formula
    x1 = (-b + root) / (2*a);
    x2 = (-b - root) / (2*a);
    
    cout << "\nThe solutions for the equation are:\nx1: " << x1 << "\nx2: " << x2 << "\n";
}

double isquare_root(double num){
    double guess = 1; 
    double error = 0;
    const double PRECISION = 0.00001;

    if(num == 0)
        return 0;
    if(num < 0){
        cout << "Error: function can't calculate square root of negative number\n";
        return -1;
    }


    error = num - guess*guess;


    if(error < 0) // make error absolute
        error *= -1;
    else if(error == 0)
        return guess;

    while(error > PRECISION){
        guess = (guess + num/guess)/2; // update approximation
        error = num - guess*guess;
        if(error < 0)
            error *= -1;
//        cout << "\napproximation guess: " << guess << " error: " << error << "\n";
    }

    return guess;
}

// double isquare_root(double num){
//     double a = 1; // approximation
//     double error = 0;
//     const double PRECISION = 0.00001;
//     int i = 0;
// 
//     if(num == 0)
//         return 0;
//     if(num < 0){
//         cout << "Error: function can't calculate square root of negative number";
//         return 0;
//     }
// 
//     while(a < num){
//         ++i;
//         a = i*i;
//     }
// //    cout << "first approximation: " << i << "\n";
// 
//     error = num - a;
// 
// 
//     if(error < 0) // make error absolute
//         error *= -1;
//     else if(error == 0)
//         return a;
// 
//     while(error > PRECISION){
//         a = (a + num/a)/2; // update approximation
//         error = num - a;
//         if(error < 0)
//             error *= -1;
// //        cout << "\napproximation a: " << a << " error: " << error << "\n";
//     }
// 
//     return a;
// }
