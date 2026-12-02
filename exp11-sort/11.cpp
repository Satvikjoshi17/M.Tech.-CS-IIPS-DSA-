// 11. Implement Merge Sort.
#include <iostream>
using namespace std;
class MS{
    int arr[9];
    public:
    MS(){
        cout << "Enter the elements in the array: "<<endl;
        for(int i=0; i<9; i++){
            cin >> arr[i];
        }
    }
    void display();
    void merge(int, int, int, int);
    void mergesort(int, int, int);
};
void MS::display(){
    cout << "The elements in the array are: "<<endl;
    for(int i=0; i<9; i++){
        cout << arr[i] << " ";
    }
    cout<<endl;
}
void MS::mergesort(int a, int s, int e){
    if(s<e){
        int m = (s+e)/2;
        mergesort(a, s, m);
        mergesort(a, m+1, e);
        merge(a, s, m, e);
    }
}
void MS::merge(int a, int s, int m, int e){
    int i, j, k;
    int L1 = m - s + 1;
    int L2 = e - m;
    int L[L1], R[L2];   
    for(i = 0; i < L1; i++)
        L[i] = arr[s + i];
    for(j = 0; j < L2; j++)
        R[j] = arr[m + 1 + j];
    i = 0;
    j = 0;
    k = s;
    while(i < L1 && j < L2){
        if(L[i] <= R[j]){
            arr[k] = L[i];
            i++;
        }
        else{
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while(i < L1){
        arr[k] = L[i];
        i++;
        k++;
    }
    while(j < L2){
        arr[k] = R[j];
        j++;
        k++;
    }
}
int main(){
    MS M;
    M.display();
    M.mergesort(0, 0, 8);
    M.display();
    return 0;
}