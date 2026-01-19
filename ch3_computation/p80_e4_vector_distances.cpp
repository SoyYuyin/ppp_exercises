#include "PPPheaders.h"

int main()
{
    vector<double> distances = {1.0, 4.0, 5.0, 10.0, 8, 6, 3.0};
    double sum = 0;
    double smallest = distances[0];
    double largest = distances[0];
    vector<double> diffs;

    for(int i = 0; i < distances.size(); i++){
        sum += distances[i];

        if(distances[i] < smallest)
            smallest = distances[i];
        if(distances[i] > largest)
            largest = distances[i];
    }

    cout << "Distances in vector: \n";
    
    for(double dist : distances)
        cout << dist << ", ";

    cout << "\nThe total sum of the distances is: " << sum << '\n';
    cout << "Smallest and largest distance between two neighboring cities: " << smallest << ", " << largest << '\n';
    cout << "The mean distance is: " << sum / distances.size() << '\n';

}
