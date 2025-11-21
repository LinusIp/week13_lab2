
#include <iostream>
using namespace std;

int add(int a,int b){ return a+b; }
int sub(int a,int b){ return a-b; }
int mul(int a,int b){ return a*b; }

int main(){
    int x,y,idx; cin >> x >> y >> idx;
    int (*ops[3])(int,int) = { add, sub, mul };
    if(idx < 0 || idx > 2) return 0;
    cout << ops[idx](x,y) << '\n';
    return 0;
}
