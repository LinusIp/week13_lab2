
#include <iostream>
using namespace std;

int* appendValue(int* arr, int size, int val){
    int* res = new int[size+1];
    for(int i=0;i<size;++i) res[i]=arr[i];
    res[size]=val;
    return res;
}

int main(){
    int n; cin >> n;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    int val; cin >> val;
    int* b = appendValue(a,n,val);
    for(int i=0;i<n+1;++i){
        if(i) cout << ' ';
        cout << b[i];
    }
    cout << '\n';
    delete[] a;
    delete[] b;
}
