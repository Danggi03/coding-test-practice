#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> pos;
    vector<int> neg;
    bool zero = false;

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if(x > 0) {
            pos.push_back(x);
        }
        else if(x < 0) {
            neg.push_back(x);
        }
        else {
            zero = true;
        }
    }

    if((neg.size() >= 2 && pos.size() >= 1) || (pos.size() >= 3)) {
        sort(pos.rbegin(), pos.rend());
        sort(neg.begin(), neg.end());
    }
    else {
        sort(pos.begin(), pos.end());
        sort(neg.rbegin(), neg.rend());
    }
    int multiple = -2100000000;
    
    if(pos.size() >= 3) {
        multiple = max(multiple, pos[0] * pos[1] * pos[2]);
    }
    if(neg.size() >= 2 && pos.size() >= 1) {
        multiple = max(multiple, neg[0] * neg[1] * pos[0]);
    }
    if(zero && neg.size() >= 1) {
        multiple = max(multiple, 0);
    }
    if(neg.size() >= 1 && pos.size() >= 2) {
        multiple = max(multiple, neg[0] * pos[0] * pos[1]);
    }
    if(neg.size() >= 3) {
        multiple = max(multiple, neg[0] * neg[1] * neg[2]);
    }

    cout << multiple;
    return 0;
}