#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    // input variable
    int n;
    cin >> n;
    string book;
    book.reserve(n);
    cin >> book;

    // 앉아있는 사람 index
    vector<int> already;
    int left = 0;
    int right = 0;
    int mid_gap = 0;
    int min_gap = 9999999;
    
    for(int i = 0; i < n; i++) {
        if(book[i] == '1')
            already.push_back(i);
    }

    if(already.empty()) {
        cout << 0;
        return 0;
    }

    if(already[0] != 0) {
        left = already[0];
    }
    if(already[(int) already.size() - 1] != n - 1) {
        right = n - already[(int) already.size() - 1] - 1;
    }
    for(int i = 0; i < (int) already.size() - 1; i++) {
        mid_gap = max((already[i + 1] - already[i]) / 2, mid_gap);
        min_gap = min(already[i + 1] - already[i], min_gap);
    }

    cout << min(min_gap, max({left, right, mid_gap}));
    return 0;
}