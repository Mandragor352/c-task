#include <iostream>

using namespace std;

int main(){
    double n, s = 0, c = 0;
    while (cin >> n && n != 0) {
        s += n;
        c++;
    }

    cout << s/c << endl;

    return 0;
}