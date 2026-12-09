#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    list<int> lt;
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) {
        string str;
        cin >> str;

        if(str == "pop_front") {
            cout << lt.front() << endl;
            lt.pop_front();
            continue;
        }
        else if(str == "pop_back") {
            cout << lt.back() << endl;
            lt.pop_back();
            continue;
        }
        else if(str == "size") {
            cout << lt.size() << endl;
            continue;
        }
        else if(str == "empty") {
            if(lt.empty()) {
                cout << 1 << endl;
            }
            else {
                cout << 0 << endl;
            }
            continue;
        }
        else if(str == "front") {
            cout << lt.front() << endl;
            continue;
        }
        else if(str == "back") {
            cout << lt.back() << endl;
            continue;
        }

        int x;
        cin >> x;

        if(str == "push_back") {
            lt.push_back(x);
        }
        else if(str == "push_front") {
            lt.push_front(x);
        }

    }
    return 0;
}