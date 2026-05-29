#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main(){
    string s;
    cin >> s;
    for(char &c : s){
        c = std::tolower((unsigned char)c);
    }

    cout << s << endl;

    bool ispol = true;

    for(int i = 0; i < s.length() / 2; i++){
        if (s[i] != s[s.length() - 1 - i]){
            ispol = false;
            break;
        }
    }

    cout << (ispol ? "YES" : "NO");
    
    
    return 0;
}