#include <iostream>
using namespace std;

int countPaths(int x, int y) {
    if (y == 8) return 1;

    int res = 0;
    if (x > 1) res += countPaths(x - 1, y + 1);
    if (x < 8) res += countPaths(x + 1, y + 1);

    return res;
}

int main() {
    int x, y;
    cin >> x >> y;

    cout << countPaths(x, y) << endl;
    return 0;
}