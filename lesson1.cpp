#include "iostream"
#include "vector"

int main(){
    int n,m;
    std::cin >> n >> m;
    std::vector<std::vector<int>>t(n, std::vector<int> (m));
    int now = 0;
    for(int i = 0; i < t.size(); ++i){
        if(i % 2 == 0){
          for(int j = 0; j < t[i].size(); ++j){
              t[i][j] = now;
              ++now;
          }
        } else{
            for(int j = t[i].size() - 1; j >= 0; --j){
                t[i][j] = now;
                ++now;
            }
        }
    }
    for(int i = 0; i < t.size(); ++i){
        for(int j = 0; j < t[i].size(); ++j){
            std::cout << t[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}
