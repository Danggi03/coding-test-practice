#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main() {
    vector<int> seq;
    int n;
    cin >> n;

    for(int i = 0; i < n; i++) {
        string str;
        cin >> str;
        if(str == "size") {
            cout << seq.size() << "\n";
            continue;
        }
        else if(str == "pop_back") {
            seq.pop_back();
            continue;
        }

        int x;
        cin >> x;
        if(str == "push_back") {
            seq.push_back(x);
        }
        else if(str == "get") {
            cout << seq[x - 1] << "\n";
        }
    }
    return 0;
}