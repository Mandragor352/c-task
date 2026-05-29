#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main(){
    string s;
    getline(cin, s);
    vector<string> words(1, "");
    for(auto c : s){
        if(c == ' '){
            words.push_back("");
        } else {
            words.back().push_back(c);
        }
    }

    cout << words.size();


    return 0;
}