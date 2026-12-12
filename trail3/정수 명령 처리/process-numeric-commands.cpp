#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    int n; 
    cin >> n;

    stack<int> s;

    for(int i = 0; i < n; i++) {
        string str;
        cin >> str;

        if(str == "pop") {
            cout << s.top() << "\n";
            s.pop();
            continue;
        }
        else if(str == "size") {
            cout << s.size() << "\n";
            continue;
        }
        else if(str == "empty") {
            if(s.empty()) {
                cout << 1 << "\n";
            }
            else {
                cout << 0 << "\n";
            }
            continue;
        }
        else if(str == "top") {
            cout << s.top() << "\n";
            continue;
        }

        int x;
        cin >> x;

        if(str == "push") {
            s.push(x);
        }

    }
    return 0;
}