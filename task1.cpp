#include "iostream"
#include "vector"

int main(){
    int n,m;
    std::cin >> n >> m;
    std::vector<std::vector<int>> t(n, std::vector<int> (m));
    int now = 0;
    for(int j = 0; j < m; j++){
        for(int i = 0; i < n; i++){
            t[i][j] = now++;
        }
    }
    for(int  i = 0; i < n;i++){
        for(int j = 0; j < m;j++){
            std::cout << t[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}
