#include "PPPheaders.h"

int main(){
    string name = "";
    int value = 0;
    vector<string> names;
    vector<int> values;

    cout << "Enter pairs of a name (string) and a value (int). \n\
To terminate input enter \"NoName 0\".\n";

    while(cin >> name >> value){
        if(name == "NoName" and value == 0){
            break;
        }

        bool duplicate = false;

        for(int i=0; i<names.size(); ++i){
            if(name == names[i]){
                duplicate = true;
                break;
            }
        }

        if(!duplicate){
            names.push_back(name);
            values.push_back(value);
        } else {
            cout << "Name already exists. Contact not added to list.\n";
        }
    }

//    ranges::sort(names);
// if i were to sort the names vector, to find duplicates, the corresponding 
// numbers from the values vector would not match. 

//    for(int i=1; i<names.size(); ++i){
//        if(names[i] == names[i-1]){
//            cout << "Error: you entered repeated names.\n";
//            return 1;
//        }
//    }

    
    cout << "\nEnter a number to consult its name. Press CTRL+c or CTRL+d to exit.\n";
    while(cin>>value){
        bool contact_exists = false;

        for(int i=0; i<values.size(); ++i){
            if(value == values[i]){
                cout << names[i] << "\n";
                contact_exists = true;
            }
        }
        if(!contact_exists) 
            cout << "Number not found.\n";
    }
}

