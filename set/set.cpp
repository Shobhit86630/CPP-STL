// set stores unique elements in a specific order. It is implemented as a 
//balanced binary search tree (usually a Red-Black Tree) and provides logarithmic time complexity
//for insertion, deletion, and search operations. The elements in a set are automatically sorted based on their values, and duplicate elements are not allowed.

#include<bits/stdc++.h>
using namespace std;

void eplainset(){
    set<int> s; // set of integers;
    s.insert(1); // adding elements to the set
    s.emplace(2); // adding elements to the set


    s.erase(1); // removing elements from the set
    s.size(); // size of the set

    auto it = s.find(2); // finding an element in the set
    if(it != s.end()){ // checking if the element is found or not
        cout << "Element found in the set" << endl;
    }
    else{
        cout << "Element not found in the set" << endl;
    }
}

void explainunordered_set(){                                     // (O(1) average time complexity for insertion, deletion, and search operations)
    unordered_set<int> us; // unordered set of integers

    us.insert(1); // adding elements to the unordered set
    us.emplace(2); // adding elements to the unordered set

    us.erase(1); // removing elements from the unordered set
    us.size(); // size of the unordered set

    auto it = us.find(2); // finding an element in the unordered set
    if(it != us.end()){ // checking if the element is found or not
        cout << "Element found in the unordered set" << endl;
    }
    else{
        cout << "Element not found in the unordered set" << endl;
    }

}
