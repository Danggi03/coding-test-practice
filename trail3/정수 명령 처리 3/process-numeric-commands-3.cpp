#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    deque<int> dq;
    for(int i = 0; i < n; i++) {
        string str;
        cin >> str;
        if(str == "pop_front") {
            cout << dq.front() << "\n";
            dq.pop_front();
            continue;
        }
        else if(str == "pop_back") {
            cout << dq.back() << "\n";
            dq.pop_back();
            continue;
        }
        else if(str == "size") {
            cout << dq.size() << "\n";
            continue;
        }
        else if(str == "empty") {
            if(dq.empty()) {
                cout << 1 << "\n";
            }
            else
                cout << 0 << "\n";
                continue;
        }
        else if(str == "front") {
            cout << dq.front() << "\n";
            continue;
        }
        else if(str == "back") {
            cout << dq.back() << "\n";
            continue;
        }

        int x;
        cin >> x;
        
        if(str == "push_front") {
            dq.push_front(x);
        }
        else if(str == "push_back") {
            dq.push_back(x);
        }
    }
    return 0;
}