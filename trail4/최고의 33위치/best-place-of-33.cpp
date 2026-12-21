#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<vector<int>> matrix(n, vector<int>(n, 0));
    
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }
    int coin = 0;

    for(int x = 0; x <= n - 3; x++) {
        for(int y = 0; y <= n - 3; y++) {
            int temp = 0;
            for(int i = x; i < x + 3; i++) {
                for(int j = y; j < y + 3; j++) {
                    if(matrix[i][j] == 1)
                        temp++;
                }
            }
            coin = max(temp, coin);
        }
    }

    cout << coin;
    return 0;
}