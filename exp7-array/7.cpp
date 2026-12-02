// 7. Merge two sorted arrays into a single sorted array. 
#include <iostream>
using namespace std;
#define MAX 10
class MergeArrays{
    int arr1[MAX/2], arr2[MAX/2], merged[MAX];
    int n1, n2;
    public:
    MergeArrays(){
        cout << "Enter the number of elements in the first array: ";
        cin >> n1;
        cout << "Enter the elements in the first array (in sorted order): "<<endl;
        for(int i=0; i<n1; i++){
            cin >> arr1[i];
        }
        cout << "Enter the number of elements in the second array: ";
        cin >> n2;
        cout << "Enter the elements in the second array (in sorted order): "<<endl;
        for(int i=0; i<n2; i++){
            cin >> arr2[i];
        }
    }
    void display();
    void merge();
};
void MergeArrays::display(){
    cout << "The merged array is: "<<endl;
    for(int i=0; i<n1+n2; i++){
        cout << merged[i] << " ";
    }
    cout<<endl;
}
void MergeArrays::merge(){
    int i=0, j=0, k=0;
    while(i < n1 && j < n2){
        if(arr1[i] < arr2[j]){
            merged[k++] = arr1[i++];
        }
        else{
            merged[k++] = arr2[j++];
        }
    }
    while(i < n1){
        merged[k++] = arr1[i++];
    }
    while(j < n2){
        merged[k++] = arr2[j++];
    }
}
int main(){
    MergeArrays S;
    S.merge();
    S.display();
    return 0;
}