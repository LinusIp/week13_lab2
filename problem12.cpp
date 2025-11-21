
#include <iostream>
using namespace std;

int main(){
    int n; cin >> n;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    int** ptrs = new int*[n];
    for(int i=0;i<n;++i) ptrs[i] = &a[i];
    for(int i=n-1;i>=0;--i){
        if(i!=n-1) cout << ' ';
        cout << *ptrs[i];
    }
    cout << '\n';
    delete[] a; delete[] ptrs;
}
