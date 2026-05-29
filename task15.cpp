#include <iostream>
#include <string>
using namespace std;

int main() {
    string s1, s2, s3;
    getline(cin, s1);
    getline(cin, s2);
    getline(cin, s3);

    if (s1 >= s2 && s1 >= s3) {
        cout << s1;
    } else if (s2 >= s1 && s2 >= s3) {
        cout << s2;
    } else {
        cout << s3;
    }

    return 0;
}