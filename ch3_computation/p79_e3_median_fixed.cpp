#include "PPPheaders.h"

int main()
{
    
    cout << "Enter a series of temperatures as doubles and I'll tell you the median.\n";

    vector<double> temps;

    for(double temp; cin >> temp;)
        temps.push_back(temp);

    // compute median temperature
    ranges::sort(temps);
    cout << "Median temperature: ";
    
    if(temps.size()==0){
        cout << "Enter at least one temperature.\n";
    } 
    else if(temps.size()%2==0 && temps.size()>1){
        cout << (temps[temps.size()/2] + temps[temps.size()/2-1]) / 2 << '\n';
    }
    else if(temps.size()%2==1 && temps.size()>1)
        cout << temps[temps.size() / 2] << '\n';
    else
        cout << temps[0] << '\n';
}
