#include <iostream>
#include <vector>
using namespace std;


int main(){
    int n;
    cin >> n;
    vector<vector<int>> t(n, vector<int>(n));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> t[i][j];
        }
    }


    for(int i = 0; i < n; i++){
        swap(t[i][i], t[n - 1 - i][i]);
    }

    cout << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cout << t[i][j] << ' ';
        }
        cout << endl;
    }

    return 0;
}