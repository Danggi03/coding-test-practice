#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    
    vector<vector<int>> belt(3, vector<int>(n, 0));
    for(auto& row : belt) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    for(int i = 0; i < t; i++) {
        int temp1 = belt[0][n - 1],
            temp2 = belt[1][n - 1],
            temp3 = belt[2][n - 1];
        for(int j = n - 1; j > 0; j--) {
            belt[0][j] = belt[0][j - 1];
            belt[1][j] = belt[1][j - 1];
            belt[2][j] = belt[2][j - 1];        
        }
        belt[0][0] = temp3;
        belt[1][0] = temp1;
        belt[2][0] = temp2;
    }
    for(auto& row: belt) {
        for(auto& var: row) {
            cout << var << " ";
        }
        cout << "\n";
    }
    return 0;

}