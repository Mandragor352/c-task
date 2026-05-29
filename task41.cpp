#include <iostream>
using namespace std;

int countPartitions(int n, int m) {
    if (n == 0) return 1;
    if (n < 0 || m == 0) return 0; 
    return countPartitions(n - m, m) + countPartitions(n, m - 1);
}

int main() {
    int N;
    cin >> N;
    cout << countPartitions(N, N) << endl;
    return 0;
}