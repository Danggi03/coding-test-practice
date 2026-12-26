#include <bits/stdc++.h>
using namespace std;


void left_direct(vector<vector<int>>& matrix, const int& r, const int& c, const int& m1, const int& m2) {
    int dx[4] = {-1, -1, 1, 1};
    int dy[4] = {-1, 1, 1, -1};
    int temp = matrix[r][c];
    vector<int> lens = {m2, m1, m2, m1};

    int nr = r, nc = c;
    for(int dir = 0; dir < 4; dir++) {
        for(int step = 0; step < lens[dir]; step++) {
            nr += dx[dir];
            nc += dy[dir];
            matrix[nr - dx[dir]][nc - dy[dir]] = matrix[nr][nc];
        }
    }
    matrix[r - 1][c + 1] = temp;
}
void right_direct(vector<vector<int>>& matrix, const int& r, const int& c, const int& m1, const int& m2) {
    int dx[4] = {-1, -1, 1, 1};
    int dy[4] = {1, -1, -1, 1};
    int temp = matrix[r][c];
    vector<int> lens = {m1, m2, m1, m2};

    int nr = r, nc = c;
    for(int dir = 0; dir < 4; dir++) {
        for(int step = 0; step < lens[dir]; step++) {
            nr += dx[dir];
            nc += dy[dir];
            matrix[nr - dx[dir]][nc - dy[dir]] = matrix[nr][nc];
        }
    }
    matrix[r - 1][c - 1] = temp;
}
int main() {
    int n;
    cin >> n;
    vector<vector<int>> matrix(n, vector<int>(n));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }

    int r, c, m1, m2, m3, m4, dir;
    cin >> r >> c >> m1 >> m2 >> m3 >> m4 >> dir;
    // 0-based
    r--;
    c--;
    if(dir == 0) {
        left_direct(matrix, r, c, m1 ,m2);
    }
    else if(dir == 1) {
        right_direct(matrix, r, c, m1, m2);
    }

    for(auto& row: matrix) {
        for(auto& var: row) {
            cout << var << " ";
        }
        cout << "\n";
    }
    return 0;
}