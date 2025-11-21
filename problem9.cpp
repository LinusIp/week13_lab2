
#include <iostream>
using namespace std;

double square(double x){ return x*x; }
double cube(double x){ return x*x*x; }

int main(){
    double x; if(!(cin >> x)) return 0;
    double (*funcs[2])(double) = { square, cube };
    cout << (long long)funcs[0](x) << ' ' << (long long)funcs[1](x) << '\n';
    return 0;
}
