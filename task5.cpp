#include <iostream>
#include <vector>

using namespace std;

int main(){
    int m , n, m_i = 0, m_j = 0;
    long max_val = -2147483648;
    cin >> n >> m;
    vector<vector<int>> t(n, vector<int> (n));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            int x;
            cin >> x;
            if (x > max_val){
                max_val = x;
                m_i = i;
                m_j = j;
            }
        }
    }
    cout << m_i << ' ' << m_j << endl;

    return 0;
}