#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> v = {40, 10, 50, 20, 30};
    sort(v.begin(), v.end());
    cout << "Sorted elements: ";
    for (int x : v) {
        cout << x << " ";
    }
    int key = 30;
    auto it = find(v.begin(), v.end(), key);
    if (it != v.end()) {
        cout << "\nElement found: " << *it;
    } else {
        cout << "\nElement not found";
    }
}