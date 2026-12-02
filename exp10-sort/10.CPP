// 10. Implement Insertion Sort. 
#include <iostream>
using namespace std;
#define MAX 6
class InsertionSort{
    int arr[MAX];
    public:
    InsertionSort(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void sort();
};
void InsertionSort::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void InsertionSort::sort(){
    for(int i=1; i<MAX; i++){
        int key = arr[i];
        int j = i-1;
        while(j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
int main(){
    InsertionSort S;
    S.display();
    S.sort();
    S.display();
    return 0;
}