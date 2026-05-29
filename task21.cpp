#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    string res = "";

    for(char c : s){
        int l = s.find(c);
        int r = s.rfind(c);

        string sub = s.substr(l, r - l + 1);
        if(sub.length() > res.length()){
            res = sub;
        }
    }

    cout << res;

    return 0;
}