/*
Day 1 Part 2: Finding the least 3 common IDs and finding the product of the three. 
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
    int maxCount = v.size()+1;
    int currentCount = 1;

    for (size_t i = 1; i < v.size(); ++i) {
        if (v[i] == v[i - 1]) 
            currentCount++;
        else{
            if (currentCount < maxCount) {
                maxCount = currentCount;
                mostCommon = v[i-1];
            }
            currentCount = 1;
        }
    }
    cout<<mostCommon;
}
