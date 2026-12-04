#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

int main() {

    ifstream inFile("visit_counts.txt");
    int locationID;
    int visitors;
    string lineFromFile;
    bool arrayOfValid[15];
    int counter = 0;
    int amountValid = 0;

    while(getline(inFile, lineFromFile))
    {

        std::stringstream ss(lineFromFile);
        ss >> locationID >> visitors;
        
        if(locationID > 0 && visitors >= 0)
        {
            //valid entry
            arrayOfValid[counter] = true;
        }
        else
        {
            //invalid entry
            arrayOfValid[counter] = false;
        }

        cout << locationID << "\n";
        cout << visitors << "\n";
        counter++;
    }

    for(int i = 0; i < counter; i++)
    {
        if(arrayOfValid[i] == true)
        {
            amountValid++;
        }
    }
    
    cout << "amount valid " << amountValid;

    return 0;
}
