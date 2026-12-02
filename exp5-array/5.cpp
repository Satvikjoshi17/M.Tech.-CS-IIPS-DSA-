// 5. Find the largest and smallest element in an array. 
#include <iostream>
using namespace std;
#define MAX 5
class FindMinMax{
    int arr[MAX];
    public:
    FindMinMax(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<MAX; i++){
            cin >> arr[i];
        }
    }
    void display();
    void findMinMax();
};
void FindMinMax::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<MAX; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void FindMinMax::findMinMax(){
    int min = arr[0], max = arr[0];
    for(int i=1; i<MAX; i++){
        if(arr[i] < min){
            min = arr[i];
        }
        if(arr[i] > max){
            max = arr[i];
        }
    }
    cout << "The smallest element in the array is: " << min << endl;
    cout << "The largest element in the array is: " << max << endl;
}
int main(){
    FindMinMax S;
    S.display();
    S.findMinMax();
    return 0;
}