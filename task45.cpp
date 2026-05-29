#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    vector<vector<int>> a(N, vector<int>(M));
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> a[i][j];

    vector<vector<int>> dp(N, vector<int>(M));
    dp[0][0] = a[0][0];


    for (int j = 1; j < M; j++)
        dp[0][j] = dp[0][j-1] + a[0][j];


    for (int i = 1; i < N; i++)
        dp[i][0] = dp[i-1][0] + a[i][0];

    
    for (int i = 1; i < N; i++) {
        for (int j = 1; j < M; j++) {
            int top = dp[i-1][j];
            int left = dp[i][j-1];
            if (top < left)
                dp[i][j] = a[i][j] + top;
            else
                dp[i][j] = a[i][j] + left;
        }
    }

    cout << dp[N-1][M-1] << endl;

    return 0;
}