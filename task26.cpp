#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    int cnt[26] = {0};

    for(char c : s){
        if(isalpha(c)){
            c = toupper(c);
            cnt[c - 'A']++;
        }
    }

    int mx = 0;
    for(int i = 0; i < 26; i++){
        if(cnt[i] > mx){
            mx = cnt[i];
        }
    }

    for(int i = 0; i < 26; i++){
        if(cnt[i] == mx){
            cout << char('A' + i);
        }
    }

    cout << endl << mx;

    return 0;
}