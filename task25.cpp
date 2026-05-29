#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    getline(cin, s);

    bool spase = true;

    for(char c : s){
        if(c == ' '){
            if(!spase){
                cout << ' ';
                spase = true;
            }
        } else {
            cout << c;
            spase = false;
        }
    }

    return 0;
}