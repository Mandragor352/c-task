#include <iostream>
#include <vector>
using namespace std;


vector<int> phi(int n){
    vector<int> res;

    res.push_back(1);
    res.push_back(1);

    for(int i = 2; i <= n; i++){
        res.push_back(res[i-1] + res[i-2]);
    }

    return res;
}


int main()
{
    int n;
    cin >> n;
    vector<int> res = phi(n);
    for (int i = 0; i < res.size(); ++i){
        cout << res[i] << " ";
    }
    return 0;
}
