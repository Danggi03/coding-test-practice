#include <bits/stdc++.h>
using namespace std;

int dx[4] = {1, 0, -1, 0};
int dy[4] = {0, 1, 0, -1};

// 전체 범위에서 나가는지? -> 평균 구할 때 범위 체크 함수
bool allofarea(const int& r, const int& c, const int& n, const int& m) {
    return r > 0 && r < n && c > 0 && c < m;
}
// (nr, nc)가 한계점 (r1, c1) (r2, c2) 사이를 지나가는지?? -> 회전할 때 범위 체크 함수
bool ismatch(const int& nr, const int& nc, const int& r1, const int& c1, const int& r2, const int& c2) {
    return nr >= r1 && nr <= r2 && nc >= c1 && nc <= c2; 
}

// 평균 함수
void average_sqaure (vector<vector<int>>& matrix, const int& r, const int& c, const int& x, const int& y) {
    int n = matrix.size(),
        m = matrix[0].size();
    vector<vector<int>> new_matrix(n + 1, vector<int>(m + 1, 0));
    for(int nr = r; nr <= x; nr++) {
        for(int nc = c; nc <= y; nc++) {
            int sum = matrix[nr][nc];
            int count = 1;
            for(int dir = 0; dir < 4; dir++) {
                int dir_nr = nr + dx[dir],
                    dir_nc = nc + dy[dir];

                if(allofarea(dir_nr, dir_nc, n, m)) {
                    sum += matrix[dir_nr][dir_nc];
                    count++;
                }
            }
            new_matrix[nr][nc] = sum / count;
        }
    }

    for(int nr = r; nr <= x; nr++) {
        for(int nc = c; nc <= y; nc++) {
            matrix[nr][nc] = new_matrix[nr][nc];
        }
    }
}
// 회전 함수
void rotate(vector<vector<int>>& matrix, const int& r, const int& c, const int& x, const int& y) {
    int nr = r, nc = c;
    int temp = matrix[r][c];
    int direct = 0;
    while(true) {
        int next_nr = nr + dx[direct];
        int next_nc = nc + dy[direct];

        if(!ismatch(next_nr, next_nc, r, c, x, y)) {
            direct = (direct + 1) % 4;
            continue;
        }

        if(next_nr == r && next_nc == c) {
            matrix[nr][nc] = temp;
            break;
        }

        matrix[nr][nc] = matrix[next_nr][next_nc];
        nr = next_nr;
        nc = next_nc;
    }
}


int main() {
    int n, m, q;
    cin >> n >> m >> q;
    
    // 1-based
    vector<vector<int>> matrix(n + 1, vector<int>(m + 1, 0));
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cin >> matrix[i][j];
        }
    }

    while(q--) {
        // 기준점 (r, c) 한계점 (x, y)
        int r, c, x, y;
        cin >> r >> c >> x >> y;

        rotate(matrix, r, c, x, y);
        average_sqaure(matrix, r, c, x, y);
    }


    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << "\n";
    }
    return 0;
}