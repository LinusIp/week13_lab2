
#include <iostream>
using namespace std;

void incrementOdd(int* ptrs[], int size){
    for(int i=0;i<size;++i){
        if((*ptrs[i]) % 2 != 0) ++(*ptrs[i]);
    }
}

int main(){
    int n; cin >> n;
    int* arr = new int[n];
    for(int i=0;i<n;++i) cin >> arr[i];
    int** ptrs = new int*[n];
    for(int i=0;i<n;++i) ptrs[i] = &arr[i];

    incrementOdd(ptrs, n);
    for(int i=0;i<n;++i){
        if(i) cout << ' ';
        cout << arr[i];
    }
    cout << '\n';

    delete[] arr; delete[] ptrs;
}
