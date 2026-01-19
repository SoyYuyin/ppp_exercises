#include "PPPheaders.h"

int main(){
    string name = "";
    int value = 0;
    vector<string> names;
    vector<int> values;

    cout << "Enter pairs of a name (string) and a value (int). To terminate input enter \"NoName 0\"\n";

    while(cin >> name >> value){
        if(name == "NoName" and value == 0){
            break;
        }

        names.push_back(name);
        values.push_back(value);
    }

    ranges::sort(names);

    for(int i=1; i<names.size(); ++i){
        if(names[i] == names[i-1]){
            cout << "Error: you entered repeated names.\n";
            return 1;
        }
    }

    cout << "Names and values:\n";

    for(int i=0; i<names.size(); ++i){
        cout << names[i] << "\t" << values[i] << "\n";
    }
}
