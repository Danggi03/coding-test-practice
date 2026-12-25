#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, t;
    cin >> n >> t;

    vector<int> belt1(n);
    vector<int> belt2(n);
    for(auto& var: belt1) {
        cin >> var;
    }
    for(auto& var: belt2) {
        cin >> var;
    }

    for(int i = 0; i < t; i++) {
        int temp1 = belt1[n - 1];
        int temp2 = belt2[n - 1];

        for(int j = n - 1; j > 0; j--) {
            belt1[j] = belt1[j - 1];
            belt2[j] = belt2[j - 1];
        }
        belt1[0] = temp2;
        belt2[0] = temp1;
    }

    for(auto& var: belt1) {
        cout << var << " ";
    }
    cout << "\n";
    for(auto& var: belt2) {
        cout << var << " ";
    }
    return 0;
}