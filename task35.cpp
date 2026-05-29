#include <iostream>
using namespace std;

void revers(){
    int n;
    cin >> n;
    if(n == 0){
        cout << 0 << ' ';
        return;
    }

    revers();
    cout << n << ' ';
}

int main(){
    revers();
    return 0;
}