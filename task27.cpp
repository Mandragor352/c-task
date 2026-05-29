#include <iostream>
using namespace std;

bool triangle(int a, int b, int c){
    return a + b > c && a + c > b && b + c > a;;
}

int main(){
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if (triangle(a, b, c) || triangle(a, b, d) || triangle(a, c, d) || triangle(b, c, d)){
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}