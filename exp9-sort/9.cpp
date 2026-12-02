// 9. Implement Selection Sort.
#include <iostream>
using namespace std;
#define MAX 6
class SelectionSort{
    int arr[MAX];
    public:
    SelectionSort(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void sort();
};
void SelectionSort::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void SelectionSort::sort(){
    for(int i=0; i<MAX-1; i++){
        for(int j=i+1; j<MAX; j++){
            if(arr[j] < arr[i]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int main(){
    SelectionSort S;
    S.display();
    S.sort();
    S.display();
    return 0;
}