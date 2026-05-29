#include <iostream>
#include <cmath>
using namespace std;

int main() {
    string cell1, cell2;
    cin >> cell1 >> cell2;

    int x1 = cell1[0] - 'a';
    int y1 = cell1[1] - '1';
    int x2 = cell2[0] - 'a';
    int y2 = cell2[1] - '1';

    if (abs(x1 - x2) <= 1 && abs(y1 - y2) <= 1) {
        cout << "YES";
    } else {
        cout << "NO";
    }

    return 0;
}