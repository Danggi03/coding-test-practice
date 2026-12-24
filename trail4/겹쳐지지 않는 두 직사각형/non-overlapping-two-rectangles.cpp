#include <bits/stdc++.h>
using namespace std;

int accumulate_square(const vector<vector<int>>& matrix, int x1, int y1, int x2, int y2) {
    int sum = 0;
    for(int x = x1; x <= x2; x++) {
        for(int y = y1; y <= y2; y++) {
            sum += matrix[x][y];
        }
    }
    return sum;
}
bool ismatch(const int& r1, const int& c1, const int& r2, const int& c2, const int& r3, const int& c3, const int& r4, const int& c4) {
    return r2 < r3 || r4 < r1 || c2 < c3 || c4 < c1; 
}
int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    int max_value = -1e9;

    // A square
    for(int r1 = 0; r1 < n; r1++) {
        for(int c1 = 0; c1 < m; c1++) {
            for(int r2 = r1; r2 < n; r2++) {
                for(int c2 = c1; c2 < m; c2++) {
                    int tempA = accumulate_square(matrix, r1, c1, r2, c2);

                    // B square
                    for(int r3 = 0; r3 < n; r3++) {
                        for(int c3 = 0; c3 < m; c3++) {
                            for(int r4 = r3; r4 < n; r4++) {
                                for(int c4 = c3; c4 < m; c4++) {
                                    if(ismatch(r1, c1, r2, c2, r3, c3, r4, c4)) {
                                        int tempB = accumulate_square(matrix, r3, c3, r4, c4);
                                        max_value = max(max_value, tempA + tempB);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    cout << max_value;
    
    return 0;
}