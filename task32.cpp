#include <iostream>
using namespace std;

void sortPair(int &l, int &r){
    if(l > r){
        return swap(l, r);
    }
}

int main(){
    int l, r;
    cin >> l >> r;
    sortPair(l, r);
    cout << l << " " << r << endl;
    return 0;
}