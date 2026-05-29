#include <iostream>
#include <cctype>
using namespace std;


int main(){
    char s;
    cin >> s;
    if (islower(s)){
        cout << char(toupper(s)) << endl;
    } else if (isupper(s)){
        cout << char(tolower(s)) << endl;
    } else {
        cout << s << endl;
    }

    return 0;
}