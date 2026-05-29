#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    r--; 
    c--;


    char board[8][8];

    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 8; j++)
            board[i][j] = '.';

    board[r][c] = 'K';

    int dr[] = {-2, -1, 1, 2, 2, 1, -1, -2};
    int dc[] = {1, 2, 2, 1, -1, -2, -2, -1};

    for (int i = 0; i < 8; i++) {
        int nr = r + dr[i];
        int nc = c + dc[i];
        if (nr >= 0 && nr < 8 && nc >= 0 && nc < 8 && board[nr][nc] == '.')
            board[nr][nc] = '*';
    }

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            cout << board[i][j];
            if (j < 7) cout << " ";
        }
        cout << endl;
    }

    return 0;
}