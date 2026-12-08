#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Heapify function for Max Heap
void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

// Heap Sort
void heapSort(vector<int>& arr) {
    int n = arr.size();

    // Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    // Extract elements one by one
    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Heap Sort
    heapSort(arr);

    cout << "\nSorted Array using Heap Sort:\n";
    for (int x : arr)
        cout << x << " ";
    cout << endl;

    // Priority Queue
    priority_queue<int> pq;

    cout << "\nInserting elements into Priority Queue...\n";
    for (int x : arr) {
        pq.push(x);
        cout << "Inserted: " << x << endl;
    }

    // TOP Operation
    if (!pq.empty()) {
        cout << "\nTOP Element: " << pq.top() << endl;
    }

    // DELETE Operation
    if (!pq.empty()) {
        cout << "Deleted Highest Priority Element: "
             << pq.top() << endl;
        pq.pop();
    }

    // Display Current Queue
    cout << "\nPriority Queue after deletion:\n";
    priority_queue<int> temp = pq;

    while (!temp.empty()) {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;

    return 0;
}