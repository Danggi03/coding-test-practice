#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, -1, 1, 1};
int dy[4] = {1, -1, -1, 1};

bool ismatch(const int& x, const int& y, const int& size, const int& direct) {
    if(direct == 0) {
        return x > 0 && x < size && y >= 0 && y < size;
    }
    return x >= 0 && x < size && y >= 0 && y < size;
}
bool xmatch(const int& max_X, const int& changed_X) {
    if(max_X == changed_X)
        return true;
    return false;
}
vector<vector<int>> rotate(vector<vector<int>>& matrix, int& size) {
    vector<vector<int>> result(size, vector<int>(size, 0));
    for(int i = 0; i < size; i++) {
        for(int j = 0; j < size; j++) {
            result[i][j] = matrix[j][size - i - 1];
        }
    }
    return result;
}
int main() {
    int n;
    cin >> n;

    vector<vector<int>> matrix(n, vector<int>(n, 0));
    for(auto& row: matrix) {
        for(auto& var: row) {
            cin >> var;
        }
    }
    int max_value = 0;
    for(int i = 0; i < 4; i++) {
    for(int r = n - 1; r >= 2; r--) {
        for(int c = 1; c < n - 1; c++) {
            int direct = 0;
            int value = 0;
            // init
            pair<int, int> coor = make_pair(r, c);
            int nx, ny;
            int max_X = 0;
            int changed_X = 0;
            do {
                nx = coor.first + dx[direct],
                ny = coor.second + dy[direct];
                if(ismatch(nx, ny, n, direct)) {
                    coor.first = nx;
                    coor.second = ny;

                    value += matrix[coor.first][coor.second];
                    if(direct == 0) {
                        max_X++;
                    }
                    else if(direct == 2) {
                        changed_X++;
                    }
                    if(direct == 2 && xmatch(max_X, changed_X)) {
                    direct++;

                }
                }
                else {
                    direct = (direct + 1) % 4;
                }
            } while(nx != r || ny != c);
            max_value = max(max_value, value);
        }
    }
    matrix = rotate(matrix, n);
    }

    cout << max_value;
    return 0;
}