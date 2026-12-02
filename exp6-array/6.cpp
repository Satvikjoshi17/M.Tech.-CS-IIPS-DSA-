// 6. Reverse the elements of an array. 
#include <iostream>
using namespace std;
#define MAX 6
class ReverseArray{
    int arr[MAX];
    public:
    ReverseArray(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void reverse();
};
void ReverseArray::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void ReverseArray::reverse(){
    cout << "The elements in the reversed array are: "<<endl;
    for(int i=MAX-1; i>=0; i--){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
int main(){
    ReverseArray S;
    S.display();
    S.reverse();
    return 0;
}