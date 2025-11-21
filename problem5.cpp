
#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size){
    for(int i=0;i<size/2;++i){
        int* tmp = ptrs[i];
        ptrs[i] = ptrs[size-1-i];
        ptrs[size-1-i] = tmp;
    }
}

int main(){
    int n; cin >> n;
    int* arr = new int[n];
    for(int i=0;i<n;++i) cin >> arr[i];
    int** ptrs = new int*[n];
    for(int i=0;i<n;++i) ptrs[i] = &arr[i];

    reverseArray(ptrs, n);
    for(int i=0;i<n;++i){
        if(i) cout << ' ';
        cout << *ptrs[i];
    }
    cout << '\n';

    delete[] arr;
    delete[] ptrs;
}
