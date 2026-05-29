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

    int k;
    cin >> k;


    for(int i = 0; i < n; i++){
        int c = 0;
        for(int j = 0; j < m; j++){
            if(t[i][j] == 0){
                c++;
                if(c == k){
                    cout << i + 1;
                    return 0;
                }
            } else {
                c = 0;
            }
        }
    }

    cout << 0;
    return 0;
}