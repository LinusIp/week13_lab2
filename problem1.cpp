
#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int main(){
    int x, y;
    if(!(cin >> x >> y)) return 0;
    int (*fptr)(int,int) = add;
    cout << fptr(x,y) << '\n';
    return 0;
}
