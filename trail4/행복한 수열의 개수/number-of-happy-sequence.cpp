#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }
    int count = 0;

    if(n <= 1) {
        cout << 2;
        return 0;
    }
    else if(k <= 1) {
        cout << 2 * n;
        return 0;
    }
    // row
    for(int i = 0; i < n; i++) {
        int prev = matrix[i][0];
        int temp = 1;
        for(int x = 1; x < n; x++) {
            if(prev == matrix[i][x]) {
                temp++;
            }
            else {
                temp = 1;
                prev = matrix[i][x];
            }

            if(temp == k) {
                count++;
                break;
            }
        }
    }
    // col
    for(int i = 0; i < n; i++) {
        int prev = matrix[0][i];
        int temp = 1;
        for(int x = 1; x < n; x++) {
            if(prev == matrix[x][i]) {
                temp++;
            }
            else {
                temp = 1;
                prev = matrix[x][i];
            }

            if(temp == k) {
                count++;
                break;
            }
        }
    }

    cout << count;

    return 0;
}