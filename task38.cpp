#include <iostream>
using namespace std;

void hanoi(int n, int f, int t) {
    if (n == 0) {
        return;
    }
    int v = 6 - f - t;
    hanoi(n - 1, f, v);
    cout << n << " " << f << " " << t << endl;
    hanoi(n - 1, v, t);
}

int main(){
    int n, f, t;
    cin >> n;
    hanoi(n, 1, 3);
    return 0;
}