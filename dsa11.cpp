//check if array is max heap
#include <iostream>
#include <vector>
using namespace std;
bool isMaxHeap(vector<int>& arr) {
    int n=arr.size();
    for (int i=0;i<=(n-2)/2;i++) {  // Check all non-leaf nodes
        int left=2*i+1;
        int right=2*i+2;
        if(left<n&&arr[i]<arr[left])
            return false;
        if(right<n&&arr[i]<arr[right])
            return false;
    }return true;
}

int main() {
    vector<int> arr = {90, 15, 10, 7, 12, 2};
    if (isMaxHeap(arr))
        cout << "Array represents a Max Heap";
    else cout << "Array does not represent a Max Heap";
    return 0;
}
