#include<bits/stdc++.h>
using namespace std;

void explaindequeue(){
    deque<int> d; // deque of integers

    d.push_back(1); // adding elements to the back of the deque
    d.emplace_back(2);

    d.push_front(3); // adding elements to the front of the deque
    d.emplace_front(4);

    cout << "Elements in the deque are: ";
    for(auto it : d){ // range-based for loop to iterate through the deque it is used to access the elements of the deque and d is the name of the deque
        cout << it << " "; // accessing the value directly
    }
}
return 0;