#include <iostream>
#include <vector>
using namespace std;

bool isDivisor(vector<int> &A, int d){
    for(int i = 0; i < A.size(); i++){
        if(A[i] % d != 0){
            return false;
        }
    }
    
    return true;
}

void reduction(vector<int> &A){
    int mn = A[0];
    for(auto x : A){
        if(x < mn){
            mn = x;
        }
    }

    for(int d = mn; d >= 1; d--){
        if(isDivisor(A, d)){
            for(auto &x : A){
                x /= d;
            }
            break;
        }
    }
}

int main(){
    int n;
    cin >> n;
    vector<int> A(n);
    for(int i = 0; i < A.size(); i++){
        cin >> A[i];
    }
    reduction(A);
    for(int i = 0; i < A.size(); i++){
        cout << A[i] << ' ';
    }
    return 0;
}