#include <bits/stdc++.h>
using namespace std;

bool ismatch(const int& r, const int& n) {
    return r >= 0 && r < n;
}
bool same_number(const vector<vector<int>>& matrix, int r, int nr, const int& m) {
    for(int i = 0; i < m; i++) {
        if(matrix[r][i] == matrix[nr][i])
            return true;
    }
    return false;
}
void left_move(vector<vector<int>>& matrix, const int& r, const int& m) {
    int temp = matrix[r][m - 1];
    for(int c = m - 1; c > 0; c--) {
        matrix[r][c] = matrix[r][c - 1];
    }
    matrix[r][0] = temp;
}
void right_move(vector<vector<int>>& matrix, const int& r, const int& m) {
    int temp = matrix[r][0];
    for(int c = 1; c < m; c++) {
        matrix[r][c - 1] = matrix[r][c];
    }
    matrix[r][m - 1] = temp;
}
int main() {
    int n, m, q;
    cin >> n >> m >> q;

    vector<vector<int>> matrix(n, vector<int>(m, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    while(q--) {
        int nr; char direct;
        cin >> nr >> direct;
        // 0-based
        nr--;
        if(direct == 'L') {
            left_move(matrix, nr, m);
        }
        else if(direct == 'R') {
            right_move(matrix, nr, m);
        }

        //up-side
        int freq = nr;
        int nr_up = nr - 1;
        char direct_up = direct;
        while(ismatch(nr_up, n)) {
            if(same_number(matrix, freq, nr_up, m)) {
                if(direct_up == 'L') {
                    direct_up = 'R';
                    right_move(matrix, nr_up, m);
                }
                else if(direct_up == 'R') {
                    direct_up = 'L';
                    left_move(matrix, nr_up, m);
                }
            }
            else break;
            freq = nr_up;
            nr_up--;
        }

        direct_up = direct;
        freq = nr;
        int nr_down = nr + 1;
        while(ismatch(nr_down, n)) {
            if(same_number(matrix, freq, nr_down, m)) {
                if(direct_up == 'L') {
                    direct_up = 'R';
                    right_move(matrix, nr_down, m);
                }
                else if(direct_up == 'R') {
                    direct_up = 'L';
                    left_move(matrix, nr_down, m);
                }
            }
            else break;
            freq = nr_down;
            nr_down++;
        }
    }
    for(auto& row: matrix) {
        for(auto& var: row) {
            cout << var << " ";
        }
        cout << "\n";
    }
    return 0;
}