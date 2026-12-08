/* you are given binary max heap represented as an array a conatinning n elements 
insert element into heap while maintaining heap property */
#include <iostream>
#include <vector>
using namespace std;

void insertIntoMaxHeap(vector<int>& heap, int value) {
    // Step 1: Insert at the end
    heap.push_back(value);

    int index = heap.size() - 1;

    // Step 2: Heapify up
    while (index > 0) {
        int parent = (index - 1) / 2;

        if (heap[index] > heap[parent]) {
            swap(heap[index], heap[parent]);
            index = parent;
        } else {
            break;
        }
    }
}

void printHeap(const vector<int>& heap) {
    for (int x : heap)
        cout << x << " ";
    cout << endl;
}

int main() {
    vector<int> heap = {50, 30, 40, 10, 20};

    int element = 60;

    insertIntoMaxHeap(heap, element);

    cout << "Heap after insertion: ";
    printHeap(heap);

    return 0;
}