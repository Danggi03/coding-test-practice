#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    stack<char> s;

    string str;
    cin >> str;

    for(int i = 0; i < str.length(); i++) {
        if(s.empty() || str[i] == '(') {
            s.push(str[i]);
        }
        else if(s.empty() && str[i] == ')') {
            cout << "No";
            return 0;
        }

        if(str[i] == ')') {
            if(s.top() == '(') {
                s.pop();
            }
        }
    }

    if(s.empty()) {
        cout << "Yes";
    }
    else {
        cout << "No";
    }
    return 0;
}