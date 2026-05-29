#include <iostream>
using namespace std;

void toBase(int num, int base){
    if(num == 0){
        return;
    }
    toBase(num / base, base);
    cout << (num % base);
}

int main(){
    int num, base;
    cin >> base >> num;
    cout << num << "(10)=";
    toBase(num, base);
    cout << "(" << base << ")";
    return 0;
}