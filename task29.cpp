#include <iostream>
using namespace std;

int maxSquare(int paint){
    int k = 0;
    while((k + 1) * (k + 1) <= paint){
        k++;
    }
    return k * k;
}

int main(){
    int x, y;
    cin >> x >> y;
    
    int separ = maxSquare(x) + maxSquare(y);
    int tog = maxSquare(x + y);

    if (tog > separ){
        cout << "Petya gives paint to Vasya";
    } else if (tog < separ) {
        cout << "Petya leaves paint to himself";
    } else {
        cout << "Equal";
    }

    return 0;
}