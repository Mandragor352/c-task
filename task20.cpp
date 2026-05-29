#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);
    
    for(int i = 0; i < s.length(); i += 2){
        cout << s[i];
    }

    for(int i = 1; i < s.length(); i += 2){
        cout << s[i];
    }

    return 0;
}