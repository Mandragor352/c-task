#include <ios>
#include <iostream>
#include <vector>
using namespace std;

double average(vector<int> &A){
    double res, sum = 0;
    for(int i = 0; i < A.size(); i++){
        sum += A[i];
    }
    res = sum/A.size();

    return res;
}

int main(){
    int n;
    cin >> n;
    vector<int> A(n);
    for(int i = 0; i < n; i++){
        cin >> A[i];
    }
    cout.precision(10);
    cout << fixed << average(A);
    return 0;
}