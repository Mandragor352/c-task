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


    board[r][c] = 'Q';

    for (int i = 0; i < 8; i++) {
        if (i != r) board[i][c] = '*';
        if (i != c) board[r][i] = '*'; 
    }


    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++) {
            if (board[i][j] == '.') {
                if (abs(i - r) == abs(j - c))
                    board[i][j] = '*';
            }
        }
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