#include "iostream"
#include "vector"

int main(){
    int m, n;
    std::cin >> n >> m;
    std::vector<std::vector<int> > t(n, std::vector<int> (m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            t[i][j] = ((j + i + 1) % 2);
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cout << t[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

