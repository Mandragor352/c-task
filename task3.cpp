#include "iostream"
#include "vector"

int main(){
    int m, n;
    std::cin >> n >> m;
    std::vector<std::vector<int> > t(n, std::vector<int> (m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(t[i][j]);
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            std::cout << t[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

