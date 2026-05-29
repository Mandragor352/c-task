#include <iostream>
using namespace std;

void makeLevel(int n){
  for (int i = 1; i <= n + 1; i++) {
        for (int j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void tree(int n) {
    for (int i = 1; i <= n; i++) {
        makeLevel(i);
    }
}


int main(){
    int n;
    cin >> n;
    tree(n);
    return 0;
}