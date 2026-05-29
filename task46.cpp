#include <iostream>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    int dp[10][10];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (i == 0 && j == 0)
                dp[i][j] = 1;
            else {
                dp[i][j] = 0;
                if (i > 0) dp[i][j] += dp[i-1][j];
                if (j > 0) dp[i][j] += dp[i][j-1];
            }
        }
    }

    cout << dp[N-1][M-1] << endl;

    return 0;
}