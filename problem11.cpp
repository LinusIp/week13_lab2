
#include <iostream>
using namespace std;

double square(double x){ return x*x; }
double cube(double x){ return x*x*x; }

double apply(double x, double (*f)(double)){ return f(x); }

int main(){
    double x; cin >> x;
    cout << (long long)apply(x, square) << ' ' << (long long)apply(x, cube) << '\n';
}
