
#include <iostream>
#include <iomanip>
using namespace std;

double average(double* ptrs[], int size){
    double s=0;
    for(int i=0;i<size;++i) s += *ptrs[i];
    return s / size;
}

int main(){
    int n; cin >> n;
    double* arr = new double[n];
    for(int i=0;i<n;++i) cin >> arr[i];
    double** ptrs = new double*[n];
    for(int i=0;i<n;++i) ptrs[i] = &arr[i];
    double avg = average(ptrs, n);
    cout << fixed << setprecision(6) << avg << '\n';
    delete[] arr; delete[] ptrs;
}
