/*
Day3 Part1: Finding the number of squares that the trees in the corners make.
*/
#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

int main() {
    //use input file name
    ifstream inputFile("");
    vector<string> v;
    string temp;
    while (getline(inputFile, temp)) {
        if (!temp.empty()) 
            v.push_back(temp);
    }
    int count = 0;
    for (int i = 0; i < v.size(); i++) {
        for (int j = 0; j < v[0].size(); j++) {
            for (int k = 1; i + k < v.size() && j + k < v[0].size(); k++) {
                if (v[i][j] == '#' && v[i][j + k] == '#' && v[i + k][j] == '#' && v[i + k][j + k] == '#')
                    count++;
            }
        }
    }
    cout << count;
}
