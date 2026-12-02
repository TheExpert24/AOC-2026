/*
Day 2 Part 2: Maximizing robot's distance (max program is rvbgyo with 6 5 5 5 5 5)
just sort it in that order using sort() and then apply same distance calculation
*/
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

int main() {
    //use input file name.
    ifstream inputFile("");
    vector<string> v = {"r"};
    char temp;
    while (inputFile >> temp) 
        v.push_back(string(1,temp));
    string order = "rvbgyo";
    sort(v.begin(), v.end(), [order](const string x, const string y) {return order.find(x) < order.find(y);});
    int counter=0;
    for (int i =0;i<v.size()-1;i++){
        if (v[i]=="r"){
            if (v[i+1]=="r")
                counter+=6;
            else if (v[i+1] == "o")
                counter+=1;
            else if (v[i+1] == "y")
                counter+=2;
            else if (v[i+1] == "g")
                counter+=3;
            else if (v[i+1] == "b")
                counter+=4;
            else if (v[i+1] == "v")
                counter+=5;
        }else if (v[i]=="o"){
            if (v[i+1] == "o")
                counter+=6;
            else if (v[i+1] == "y")
                counter+=1;
            else if (v[i+1] == "g")
                counter+=2;
            else if (v[i+1] == "b")
                counter+=3;
            else if (v[i+1] == "v")
                counter+=4;
            else if (v[i+1]=="r")
                counter+=5;
        }else if (v[i]=="y"){
            if (v[i+1] == "y")
                counter+=6;
            else if (v[i+1] == "g")
                counter+=1;
            else if (v[i+1] == "b")
                counter+=2;
            else if (v[i+1] == "v")
                counter+=3;
            else if (v[i+1] == "r")
                counter+=4;
            else if (v[i+1]=="o")
                counter+=5;
        }else if (v[i]=="g"){
            if (v[i+1] == "g")
                counter+=6;
            else if (v[i+1] == "b")
                counter+=1;
            else if (v[i+1] == "v")
                counter+=2;
            else if (v[i+1] == "r")
                counter+=3;
            else if (v[i+1] == "o")
                counter+=4;
            else if (v[i+1]=="y")
                counter+=5;
        }else if (v[i]=="b"){
            if (v[i+1] == "b")
                counter+=6;
            else if (v[i+1] == "v")
                counter+=1;
            else if (v[i+1] == "r")
                counter+=2;
            else if (v[i+1] == "o")
                counter+=3;
            else if (v[i+1] == "y")
                counter+=4;
            else if (v[i+1]=="g")
                counter+=5;
        }else if (v[i]=="v"){
            if (v[i+1] == "v")
                counter+=6;
            else if (v[i+1] == "r")
                counter+=1;
            else if (v[i+1] == "o")
                counter+=2;
            else if (v[i+1] == "y")
                counter+=3;
            else if (v[i+1] == "g")
                counter+=4;
            else if (v[i+1]=="b")
                counter+=5;
        }
    }
    cout<<counter;
}