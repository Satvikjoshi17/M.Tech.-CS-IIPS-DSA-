// 4. Search an element using Binary Search. 
#include <iostream>
using namespace std;
#define MAX 5
class BS{
    int arr[MAX], num;
    public:
    BS(){
        cout << "Enter the elements in the array (in sorted order): "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void search();
};
void BS::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void BS::search(){
    cout << "Enter the element to search: ";
    cin >> num;
    int low = 0, high = MAX - 1, mid;
    while(low <= high){
        mid = (low + high) / 2;
        if(arr[mid] == num){
            cout << "Element found at position: " << mid+1 << endl;
            return;
        }
        else if(arr[mid] < num){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    cout << "Element not found in the array." << endl;
}
int main(){
    BS S;
    S.display();
    S.search();
    return 0;
}