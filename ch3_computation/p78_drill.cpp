#include "PPPheaders.h"


// 1. Write a program that consists of a while-loop that (each time around the loop) reads in two ints and then prints them. 
// Exit the program when a terminating '|' is entered.

//int main()
//{
//    int val1 = 0;
//    int val2 = 0;
//       
//    cout << "Enter two integers, I'll print them (Enter '|' to exit the program): ";
//
//    while (cin >> val1 >> val2) {
//        if (val1 == '|' or val2 == '|')
//            break;
//        cout << "You entered: " << val1 << " and " << val2 << '\n';
//    }
//}


// 2. Change the program to write out "the smaller value is: " followed by the smaller of the numbers and "the larger value is: " followed by the larger value.
// 3. Augment the program so that it writes the "line the numbers are equal" (only) if they are equal.

//int main()
//{
//    int val1 = 0;
//    int val2 = 0;
//
//
//    cout << "Please enter two integers. I'll tell you which is one is smaller and which larger. (Enter '|' to exit the program): \n";
//
//    while (cin >> val1 >> val2) {
//        if (val1 == '|' or val2 == '|')
//            break;
//        else if (val1 < val2)
//            cout << "the smaller value is: " << val1 << " and the larger value is: " << val2 << '\n';
//        else if (val1 > val2)
//            cout << "the smaller value is: " << val2 << " and the larger value is: " << val1 << '\n';
//        else if (val1 == val2)
//            cout << "the numbers are equal!\n";
//
//
//        cout << "Please enter two integers. I'll tell you which is one is smaller and which larger. (Enter '|' to exit the program): \n";
//    }
//}

// 4. Change the program so that it uses doubles instead of ints.
// 5. Change the program so that it writes out "the numbers are almost equal" after writing out which is the larger and the smaller if the two numbers differ by less than 1.0/100.

//int main()
//{
//    double val1 = 0;
//    double val2 = 0;
//
//
//    cout << "Please enter two integers. I'll tell you which is one is smaller and which larger. (Enter '|' to exit the program): \n";
//
//    while (cin >> val1 >> val2) {
//        if (val1 == '|' or val2 == '|')
//            break;
//        else if (val1 < val2)
//            cout << "the smaller value is: " << val1 << " and the larger value is: " << val2 << '\n';
//        else if (val1 > val2)
//            cout << "the smaller value is: " << val2 << " and the larger value is: " << val1 << '\n';
//        else if (val1 == val2)
//            cout << "the numbers are equal!\n";
//
//        if ((val1 - val2) < (1.0 / 100) || (val2 - val1) < (1.0 / 100))
//            cout << "the numbers are almost equal\n";
//
//        cout << "Please enter two integers. I'll tell you which is one is smaller and which larger. (Enter '|' to exit the program): \n";
//    }
//}

// 6. Now change the body of the loop so that it reads just one double each time around. Define two variables to keep track of which is the smallest and which is the largest value you have seen so far.
// Each time through the loop write out the value entered. If it's the smallest so far, write "the smallest so far" after the number. If it is the largest so far, write "the largest so far" after the number.
// 7. Add a unit to each double entered; Assume conversion factos 1m==100cm, 1in==2.54cm, 1ft==12in.
// 8. Reject values without units or with illegal representations of units.
// 9.Keep track of the sum of values entered (as well as the smallest and the largest) and the number of values entered. 
// When the loop ends, print the smallest, the largest, the number of values, and the sum of values. 
// Note that to keep the sum, you have to decide on a unit to use for that sum; use meters.
// 10. Keep all the values entered (converted into meters) in a vector. At the end, write out those values.
// 11. Sort values from the vector.

int main()
{
    double num = 0;
    double num_in_m = 0;
    double smallest = 0;
    double smallest_in_m = 0;
    string smallest_unit = "";
    double largest = 0;
    double largest_in_m = 0;
    string largest_unit = "";
    double total = 0;
    double number_count = 0;
    string unit = "";

    vector<double> values_in_m;

    cout << "Please enter a series of numbers with some unit (m, cm, in, ft). \nI'll tell you every time you enter a new smallest or largest number: \n";

    while (cin >> num >> unit) {
       
        // convert units to m
        if (unit == "m")
            num_in_m = num;
        else if (unit == "cm")
            num_in_m = num / 100;
        else if (unit == "in") {
            num_in_m = num * 2.54; // in to cm
            num_in_m /= 100; // cm to m
        }
        else if (unit == "ft") {
            num_in_m = num * 12; // ft to in
            num_in_m *= 2.54; // in to cm
            num_in_m /= 100; // cm to m
        }
        else {
            cout << "I don't know unit: \"" << unit << "\"\n";
            continue;
        }
        
        ++number_count;

        if (num_in_m < smallest_in_m) {
            smallest_in_m = num_in_m;
            smallest = num;
            smallest_unit = unit;
            cout << "the smallest so far." << '\n';
        }
        else if (num_in_m > largest_in_m) {
            largest_in_m = num_in_m;
            largest = num;
            largest_unit = unit;
            cout << "the largest so far." << '\n';
        }
        values_in_m.push_back(num_in_m);
        total += num_in_m;        
    }
    cout << "The smallest of the numbers was: " << smallest << smallest_unit
        << ", the largest was: " << largest << largest_unit
        << ", you entered " << number_count << " numbers "
        << " and the total is " << total << " m\n\n"
        << "The sorted values in meters are: ";
    
    ranges::sort(values_in_m);

    for (double x : values_in_m)
        cout << x << ", ";
    cout << '\n';
}