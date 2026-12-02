// 3. Search an element in an array using Linear Search. 
#include <iostream>
using namespace std;
#define MAX 5
class LS{
    int arr[MAX], num;
    public:
    LS(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void search();
};
void LS::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void LS::search(){
    cout << "Enter the element to search: ";
    cin >> num;
    for(int i=0; i<MAX; i++){
        if(arr[i] == num){
            cout << "Element found at position: " << i+1 << endl;
            return;
        }
    }
    cout << "Element not found in the array." << endl;
}
int main(){
    LS S;
    S.display();
    S.search();
    return 0;
}