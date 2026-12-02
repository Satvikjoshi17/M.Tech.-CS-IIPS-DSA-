// 8. Implement Bubble Sort. 
#include <iostream>
using namespace std;
#define MAX 5
class BubbleSort{
    int arr[MAX];
    public:
    BubbleSort(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void displayB();
    void sort();
};
void BubbleSort::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void BubbleSort::sort(){
    for(int i=0; i<MAX-1; i++){
        for(int j=0; j<MAX-1-i; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}
void BubbleSort::displayB(){
    cout << "The elements in the array after sorting are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
}
int main(){
    BubbleSort S;
    S.display();
    S.sort();
    S.displayB();
    return 0;
}