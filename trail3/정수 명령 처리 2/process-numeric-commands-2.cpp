#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    queue<int> q;

    for(int i = 0; i < n; i++) {
        string str;
        cin >> str;

        if(str == "pop") {
            cout << q.front() << "\n";
            q.pop();
            continue;
        }
        else if(str == "size") {
            cout << q.size() << "\n";
            continue;
        }
        else if(str == "empty") {
            if(q.empty())
                cout << 1 << "\n";
            else
                cout << 0 << "\n";

            continue;
        }
        else if(str == "front") {
            cout << q.front() << "\n";
            continue;
        }

        int x;
        cin >> x;

        if(str == "push") {
            q.push(x);
        }
    }
    return 0;
}