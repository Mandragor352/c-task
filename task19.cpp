#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    int res = s[0] - '0';
    char op = ' ';
    for(size_t i = 1; i < s.length(); i++){
        if(s[i] == '+' || s[i] == '-'){
            op = s[i];
        } else {
            int num = s[i] - '0';
            if(op == '+'){
                res += num;
            } else{
                res -= num;
            }
        }
    }
    cout << res;

    return 0;
}