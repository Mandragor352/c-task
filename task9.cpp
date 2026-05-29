#include <iostream>
#include <vector>
using namespace std;

int main(){
    int T, N;
    cin >> T >> N;
    vector<int> t(N);
    vector<vector<int>> day(2 * T + 1);
    for(int i = 0; i < N; i++){
        cin>>t[i];
    }

    for(int i = 0; i < N; i++){
        if(t[i] >= -T && t[i] <= T){
            day[t[i] + T].push_back(i + 1);
        }
    }

    for(int i = -T; i <= T; i++){
        cout << i << ':';
        for(int j : day[i + T]){
            cout << ' ' << j;
        }
        cout << endl;
    }

    return 0;
}