#include <bits/stdc++.h>
using namespace std;
bool accumulate_square(const vector<vector<int>>& matrix, int r1, int c1, int r2, int c2) {
    for(int x = r1; x <= r2; x++) {
        for(int y = c1; y <= c2; y++) {
            if(matrix[x][y] < 1) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    int max_value = -1;
    for(int r1 = 0; r1 < n; r1++) {
        for(int c1 = 0; c1 < m; c1++) {
            for(int r2 = r1; r2 < n; r2++) {
                for(int c2 = c1; c2 < m; c2++) {
                    if(accumulate_square(matrix, r1, c1, r2, c2)) {
                        int temp = (r2 - r1 + 1) * (c2 - c1 + 1);
                        max_value = max(max_value, temp);
                    }
                }
            }
        }
    }

    cout << max_value;
    return 0;
}