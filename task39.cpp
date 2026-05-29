#include <iostream>
using namespace std;

void hanoi_cyclic(int n, int f, int t) {
    if (n == 0) return;

    int next = (f % 3) + 1;

    if (n == 1) {
        if (t == next) {
            cout << n << " " << f << " " << t << endl;
        } else {
            int via = next;
            cout << n << " " << f << " " << via << endl;
            cout << n << " " << via << " " << t << endl;
        }
        return;
    }

    if (t == next) {
        hanoi_cyclic(n - 1, f, 6 - f - t);
        cout << n << " " << f << " " << t << endl;
        hanoi_cyclic(n - 1, 6 - f - t, t);
    } else {
        hanoi_cyclic(n - 1, f, t);
        cout << n << " " << f << " " << next << endl;
        hanoi_cyclic(n - 1, t, f);
        cout << n << " " << next << " " << t << endl;
        hanoi_cyclic(n - 1, f, t);
    }
}

int main() {
    int n;
    cin >> n;
    hanoi_cyclic(n, 1, 3);
    return 0;
}