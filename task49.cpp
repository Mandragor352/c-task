#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a;
    
    int max1 = -30001, max2 = -30001;
    int min1 = 30001, min2 = 30001;

    for (int i = 0; i < n; i++) {
        cin >> a;
        if (a > max1) {
            max2 = max1;
            max1 = a;
        } else if (a > max2) {
            max2 = a;
        }

        if (a < min1) {
            min2 = min1;
            min1 = a;
        } else if (a < min2) {
            min2 = a;
        }
    }

    int prodMax = max1 * max2;
    int prodMin = min1 * min2;

    if (prodMax >= prodMin)
        cout << (max2 < max1 ? max2 : max1) << " " << (max2 < max1 ? max1 : max2) << endl;
    else
        cout << (min1 < min2 ? min1 : min2) << " " << (min1 < min2 ? min2 : min1) << endl;

    return 0;
}