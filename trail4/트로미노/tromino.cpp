#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> matrix(n, vector<int>(m, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    int result = 0;
    for(int x = 0; x < n - 1; x++) {
        for(int y = 0; y < m - 1; y++) {
            // init
            int temp = matrix[x][y] + matrix[x][y + 1] + matrix[x + 1][y];
            result = max(result, temp);

            temp += matrix[x + 1][y + 1];
            temp -= matrix[x + 1][y];
            result = max(result, temp);

            temp += matrix[x + 1][y];
            temp -= matrix[x][y];
            result = max(result, temp);

            temp += matrix[x][y];
            temp -= matrix[x][y + 1];
            result = max(result, temp);
        }
    }

    for(int x = 0; x < n; x++) {
        // init
        int temp = matrix[x][0] + matrix[x][1] + matrix[x][2];
        result = max(result, temp);
        for(int y = 3; y < m; y++) {
            temp -= matrix[x][y - 3];
            temp += matrix[x][y];
            result = max(result, temp);
        }
    }

    for(int y = 0; y < m; y++) {
        // init
        int temp = matrix[0][y] + matrix[1][y] + matrix[2][y];
        result = max(result, temp);
        for(int x = 3; x < n; x++) {
            temp -= matrix[x - 3][y];
            temp += matrix[x][y];
            result = max(result, temp);
        }
    }

    cout << result;
    return 0;
}