// 13. Implement Heap Sort. 
#include <iostream>
using namespace std;
#define MAX 9

class HeapSort {
    int arr[MAX];
public:
    HeapSort();
    void display();
    void heapify(int, int);
    void heapsort();
};

HeapSort::HeapSort() {
    cout << "Enter the elements in the array: " << endl;
    for (int i = 0; i < MAX; i++) {
        cin >> arr[i];
    }
}

void HeapSort::display() {
    cout << "The elements in the array are: " << endl;
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void HeapSort::heapify(int n, int i) {
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;

    if (l < n && arr[l] > arr[largest])
        largest = l;

    if (r < n && arr[r] > arr[largest])
        largest = r;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(n, largest);
    }
}

void HeapSort::heapsort() {
    for (int i = MAX / 2 - 1; i >= 0; i--)
        heapify(MAX, i);

    for (int i = MAX - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(i, 0);
    }
}

int main() {
    HeapSort hs;
    hs.display();
    hs.heapsort();
    cout << "The sorted elements in the array are: " << endl;
    hs.display();
    return 0;
}