#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<int>> t(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> t[i][j];
        }
    }

    int x, totl = 0; 
    cin >> x;
    for(int s = 0; s < x; s++){
        int r, c;
        cin >> r >> c;
        r--;
        c--;

        totl += t[r][c];
        t[r][c] = 0;

    }

    cout << totl << endl;

    return 0;
}