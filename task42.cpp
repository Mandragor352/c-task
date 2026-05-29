#include <iostream>
using namespace std;

int countStaircases(int n, int maxHeight) {
    if (n == 0) return 1;
    if (n < 0 || maxHeight == 0) return 0;
    int res = 0;
    for (int i = 1; i <= min(n, maxHeight); ++i) {
        res += countStaircases(n - i, i - 1);
    }
    return res;
}

int main() {
    int N;
    cin >> N;
    cout << countStaircases(N, N) << endl;
    return 0;
}