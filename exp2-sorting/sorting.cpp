
#include <bits/stdc++.h>
using namespace std;

#define MAX 100

void bubble_sort(int a[], int n);
void selection_sort(int a[], int n);
void insertion_sort(int a[], int n);

int partition(int a[], int low, int high);
void quicksort(int a[], int low, int high);

void merge(int a[], int s, int mid, int e);
void merge_sort(int a[], int s, int e);

void heapify(int a[], int n, int i);
void heap_sort(int a[], int n);

int main()
{
    int a[MAX];
    int choice, n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0 || n > MAX)
    {
        cout << "Invalid number of elements";
        return 0;
    }

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    cout << "\nSelect the sorting algorithm you want to use:\n";
    cout << "1. Bubble Sort\n";
    cout << "2. Selection Sort\n";
    cout << "3. Insertion Sort\n";
    cout << "4. Quick Sort\n";
    cout << "5. Merge Sort\n";
    cout << "6. Heap Sort\n";

    cin >> choice;

    switch (choice)
    {
        case 1:
            bubble_sort(a, n);
            break;

        case 2:
            selection_sort(a, n);
            break;

        case 3:
            insertion_sort(a, n);
            break;

        case 4:
            quicksort(a, 0, n - 1);
            break;

        case 5:
            merge_sort(a, 0, n - 1);
            break;

        case 6:
            heap_sort(a, n);
            break;

        default:
            cout << "Invalid choice";
            return 0;
    }

    cout << "\nSorted array: ";

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    return 0;
}

void bubble_sort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

void selection_sort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int t = a[i];
                a[i] = a[j];
                a[j] = t;
            }
        }
    }
}

void insertion_sort(int a[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int temp = a[i];
        int j = i - 1;

        while (j >= 0 && a[j] > temp)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = temp;
    }
}

int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (a[j] <= pivot)
        {
            i++;

            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    int temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    return i + 1;
}

void quicksort(int a[], int low, int high)
{
    if (low < high)
    {
        int p = partition(a, low, high);

        quicksort(a, low, p - 1);
        quicksort(a, p + 1, high);
    }
}

void merge(int a[], int s, int mid, int e)
{
    int i, j, k;

    int l1 = mid - s + 1;
    int l2 = e - mid;

    int left_a[MAX], right_a[MAX];

    for (i = 0; i < l1; i++)
    {
        left_a[i] = a[s + i];
    }

    for (j = 0; j < l2; j++)
    {
        right_a[j] = a[mid + 1 + j];
    }

    i = 0;
    j = 0;
    k = s;

    while (i < l1 && j < l2)
    {
        if (left_a[i] <= right_a[j])
        {
            a[k] = left_a[i];
            i++;
        }
        else
        {
            a[k] = right_a[j];
            j++;
        }

        k++;
    }

    while (i < l1)
    {
        a[k] = left_a[i];
        i++;
        k++;
    }

    while (j < l2)
    {
        a[k] = right_a[j];
        j++;
        k++;
    }
}

void merge_sort(int a[], int s, int e)
{
    if (s < e)
    {
        int mid = (s + e) / 2;

        merge_sort(a, s, mid);
        merge_sort(a, mid + 1, e);

        merge(a, s, mid, e);
    }
}

void heapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
    {
        largest = left;
    }

    if (right < n && a[right] > a[largest])
    {
        largest = right;
    }

    if (largest != i)
    {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

void heap_sort(int a[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(a, n, i);
    }

    for (int i = n - 1; i > 0; i--)
    {
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(a, i, 0);
    }
}
