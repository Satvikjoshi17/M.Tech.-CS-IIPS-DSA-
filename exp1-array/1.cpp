// 1. Write a program to perform insertion in an array.
#include <iostream>
using namespace std;

int main() {
    int arr[100], n, pos, val;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << "Enter the position where you want to insert the element: ";
    cin >> pos;
    cout << "Enter the value you want to insert: ";
    cin >> val;
    for (int i = n - 1; i >= pos - 1; i--) {
        arr[i + 1] = arr[i];
    }
    arr[pos - 1] = val;
    cout << "Array after insertion: ";
    for (int i = 0; i < n + 1; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}