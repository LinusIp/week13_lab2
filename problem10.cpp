
#include <iostream>
using namespace std;

int isEven(int x){ return (x % 2 == 0) ? 1 : 0; }

int main(){
    int n; cin >> n;
    int count=0;
    int (*fp)(int) = isEven;
    for(int i=0;i<n;++i){
        int v; cin >> v;
        if(fp(v)) ++count;
    }
    cout << count << '\n';
}
