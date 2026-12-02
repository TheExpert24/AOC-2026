/*
Day 1 Part 1: Finding the three most common IDs and the product of the three
*/
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    //use input file name
    ifstream inputFile("");
    vector<int> v;
    int temp;
    while (inputFile >> temp) 
        v.push_back(temp);
    sort(v.begin(),v.end());
    int mostCommon = v[0];
    int maxCount = 1;
    int currentCount = 1;

    for (size_t i = 1; i < v.size(); ++i) {
        if (v[i] == v[i - 1]) {
            currentCount++;
            if (currentCount > maxCount) {
                maxCount = currentCount;
                mostCommon = v[i];
            }
        } else {
            currentCount = 1;
        }
    }
    cout<<mostCommon;
}
