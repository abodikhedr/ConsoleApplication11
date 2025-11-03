#include <iostream>
#include <sstream>
#include <vector>
#include <string>
using namespace std;

class Parser {
public:
 
    static vector<string> split(string line) {
        vector<string> parts;
        string part;
        stringstream ss(line); 

        while (getline(ss, part, ',')) { 
            parts.push_back(part);
        }
        return parts;
    }
};



