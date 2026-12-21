/*Write a program using STL vector and iterators to store and process a list of elements. */
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v;
    v.push_back(10); v.push_back(20);v.push_back(30);v.push_back(40);v.push_back(50);
    vector<int>::iterator it;
    cout << "Vector elements: ";
    for (it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }int sum = 0;
    for (it = v.begin(); it != v.end(); it++) {
        sum += *it;
    } cout << "\nSum of elements: " << sum;
    cout << "\nAfter modification: ";
    for (it = v.begin(); it != v.end(); it++) {
        *it = *it * 2;
        cout << *it << " ";}}