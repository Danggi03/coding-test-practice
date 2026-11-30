#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    string str;
    str.reserve(n);
    cin >> str;

    if(n == 2) {
        cout << 1;
        return 0;
    }
 
    vector<int> seated; 
    for(int i = 0; i < (int) str.length(); i++) {
        if(str[i] == '1') {
            seated.push_back(i);
        }
    }

    int left = 0, right = 0, mid_gap = 0, min_seated = 9999999;

    if(seated[0] != 0) {
        left = seated[0];
    }
    if(seated[(int) seated.size() - 1] != n - 1) {
        right = n - seated[(int) seated.size() - 1] - 1;
    }
    for(int i = 0; i < (int) seated.size() - 1; i++) {
        mid_gap = max(mid_gap, ((seated[i + 1] - seated[i]) / 2));
        min_seated = min(min_seated, seated[i + 1] - seated[i]);
    }

    cout << min(min_seated, max({mid_gap, left, right}));

    return 0;
    
}