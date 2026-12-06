#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> group(2 * n);
    for(auto& var: group) {
        cin >> var;
    }

    sort(group.begin(), group.end());
    int minV = 2100000000;
    for(int i = 0, j = n; i < n; i++, j++) {
        minV = min(minV, (group[j] - group[i]));
    }

    cout << minV;
    return 0;
}