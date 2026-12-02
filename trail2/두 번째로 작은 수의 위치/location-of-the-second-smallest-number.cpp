#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> seq(n);

    
    for(auto& var: seq) {
        cin >> var;
    }
    vector<int> sorted_seq = seq;
    sort(sorted_seq.begin(), sorted_seq.end());

    int sec_val = sorted_seq[0];
    for(int i = 1; i < n; i++) {
        if(sec_val < sorted_seq[i]) {
            sec_val = sorted_seq[i];
            if(sorted_seq[i + 1] == sec_val) {
                cout << -1;
                return 0;
            }
            break;
        }
    }
    
    if(sec_val == sorted_seq[0]) {
        cout << -1;
        return 0;
    }
    else {
        for(int i = 0; i < n; i++) {
            if(sec_val == seq[i]) {
                cout << i + 1;
                return 0;
            }
        }
    }
    return 0;
}