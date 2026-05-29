#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;
    
    for(size_t i = 0; i < s.length(); i++){
        cout << s[i];
        if ( i != s.length() - 1){
            cout << "*";
        }
    }

    return 0;
}