#include <iostream>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;
    int a[100][100];
    int dp[100][100];

    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++)
            cin >> a[i][j];


    dp[0][0] = a[0][0];


    for (int j = 1; j < M; j++)
        dp[0][j] = dp[0][j-1] + a[0][j];

    
    for (int i = 1; i < N; i++)
        dp[i][0] = dp[i-1][0] + a[i][0];


    for (int i = 1; i < N; i++)
        for (int j = 1; j < M; j++)
            dp[i][j] = a[i][j] + (dp[i-1][j] > dp[i][j-1] ? dp[i-1][j] : dp[i][j-1]);


    int i = N-1, j = M-1;
    char path[200];
    int k = 0;

    while (i > 0 || j > 0) {
        if (i == 0) {
            path[k++] = 'R';
            j--;
        } else if (j == 0) {
            path[k++] = 'D';
            i--;
        } else if (dp[i-1][j] > dp[i][j-1]) {
            path[k++] = 'D';
            i--;
        } else {
            path[k++] = 'R';
            j--;
        }
    }

    cout << dp[N-1][M-1] << endl;
    for (int l = k-1; l >= 0; l--)
        cout << path[l] << " ";
    cout << endl;

    return 0;
}