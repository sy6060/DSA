<<<<<<< HEAD
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> v = {40, 10, 50, 20, 30};
    sort(v.begin(), v.end(), [](int a, int b) {
        return a > b;
    });
    cout << "Sorted elements: ";
    for (int x : v) {
        cout << x << " ";
=======
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> v = {40, 10, 50, 20, 30};
    sort(v.begin(), v.end(), [](int a, int b) {
        return a > b;
    });
    cout << "Sorted elements: ";
    for (int x : v) {
        cout << x << " ";
>>>>>>> 2b8c9b2cab6a9f8374144454ff225663e7224f90
    }}