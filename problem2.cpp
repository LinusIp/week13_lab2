
#include <iostream>
using namespace std;

bool greaterThan10(int x){ return x > 10; }

int main(){
    int n; cin >> n;
    int count=0;
    for(int i=0;i<n;++i){
        int v; cin >> v;
        bool (*pred)(int) = greaterThan10;
        if(pred(v)) ++count;
    }
    cout << count << '\n';
}
