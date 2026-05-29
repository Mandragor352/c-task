#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    for(int i = 0; i < s.length(); i++){
        if(s[i] == '1'){
            cout << "one";
        } else {
            cout << s[i];
        }
    }

    return 0;
}