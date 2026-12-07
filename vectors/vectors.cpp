#include <bits/stdc++.h>
using namespace std;

void explainvector(){
    vector<int> v; // vector of integers

    v.push_back(1); // adding elements to the vector
    v.emplace_back(2);

    vector<pair<int, int>> vec; // vector of pairs
    vec.push_back({1, 2});
    vec.emplace_back(3, 4);

    vector<int> v1(5, 100); // 5 elements of value 100

    vector<int> v2(5); // 5 elements with default value 0

    vector<int> v3(5, 20); // 5 elements of value 20

    vector<int> v4(v1); // copy of v1

}