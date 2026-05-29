#include <iostream>
#include <vector>
using namespace std;
bool isPrime(int n){
    if(n < 2){
        return false;
    } 
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0){
            return false;
        }
    }
    return true;
}

vector<int> primes(int l, int r){
    vector<int> res;

    for(int i = l; i <= r; i++){
        if(isPrime(i)){
            res.push_back(i);
        }
    }

    return res;
}

int main()
{
    int l, r;
    cin >> l >> r;
    vector<int> res = primes(l, r);
    for (int i = 0; i < res.size(); ++i){
        cout << res[i] << " ";
    }
    return 0;
}