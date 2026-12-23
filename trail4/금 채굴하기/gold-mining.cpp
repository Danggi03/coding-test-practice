#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n, value;
    cin >> n >> value;
    
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }
    int max_gold = 0;

    for(int r = 0; r < n; r++) {
        for(int c = 0; c < n; c++) {
            for(int k = 0; k <= n; k++) {
                int cost = k * k + (k + 1) * (k + 1);
                int gold = 0;

                for(int nr = max(0, r - k); nr <= min(n - 1, r + k); nr++) {
                    int remain = k - abs(r - nr);

                    for(int nc = max(0, c - remain); nc <= min(n - 1, c + remain); nc++) {
                        gold += matrix[nr][nc];
                    }
                }
                if(gold * value >= cost)
                    max_gold = max(max_gold, gold);
            }
        }
    }

    cout << max_gold;
    return 0;
}