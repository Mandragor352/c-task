#include <iostream>
using namespace std;

double step(double a,int n){
    if(n == 0){
        return 1;
    }
    if (n % 2 == 0){
        double temp = step(a, n / 2);
        return temp * temp;
    } else {
        return a * step(a, n - 1);
    }
}

int main(){
    double a, n;
    cin >> a >> n;
    double res = step(a, n);
    cout << res << endl;
    return 0;
}