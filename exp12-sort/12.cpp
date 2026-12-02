// 12. Implement Quick Sort. 
#include <iostream>
using namespace std;
#define MAX 9
class QuickSort {
    int arr[MAX];
public:
QuickSort() {
    cout << "Enter the elements in the array: " << endl;
    for (int i = 0; i < MAX; i++) {
        cin >> arr[i];
    }
}
void display();
void quicksort(int, int);
int partition(int, int);
};
void QuickSort::display() {
    cout << "The elements in the array are: " << endl;
    for (int i = 0; i < MAX; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void QuickSort::quicksort(int low, int high) {
    if (low < high) {
        int pivotIndex = partition(low, high);
        quicksort(low, pivotIndex - 1);
        quicksort(pivotIndex + 1, high);
    }
}
int QuickSort::partition(int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}
int main() {
    QuickSort qs;
    qs.display();
    qs.quicksort(0, MAX - 1);
    cout << "The sorted elements in the array are: " << endl;
    qs.display();
    return 0;
}