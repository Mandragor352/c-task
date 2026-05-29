#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    for(char c : s){
        if(isupper(c)){
            cout << char('A' + (c - 'A' + 3) % 26);
        } else if(islower(c)){
            cout << char('a' + (c - 'a' + 3) % 26);
        } else {
            cout << c;
        }
    }

    return 0;
}