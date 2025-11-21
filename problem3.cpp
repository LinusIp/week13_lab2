
#include <iostream>
#include <vector>
using namespace std;

int* filterEven(int* arr, int n, int &outSize){
    vector<int> res;
    for(int i=0;i<n;++i) if(arr[i] % 2 == 0) res.push_back(arr[i]);
    outSize = (int)res.size();
    if(outSize==0) return nullptr;
    int* out = new int[outSize];
    for(int i=0;i<outSize;++i) out[i]=res[i];
    return out;
}

int main(){
    int n; cin >> n;
    int* a = new int[n];
    for(int i=0;i<n;++i) cin >> a[i];
    int outSize;
    int* ev = filterEven(a,n,outSize);
    for(int i=0;i<outSize;++i){
        if(i) cout << ' ';
        cout << ev[i];
    }
    cout << '\n';
    delete[] a;
    delete[] ev;
}
