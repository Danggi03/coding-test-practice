#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    // Please write your code here.
    vector<vector<char>> matrix(10, vector<char>(10));

    pair<int, int> L_index;
    pair<int, int> R_index;
    pair<int, int> B_index;

    for(int x = 0; x < 10; x++) {
        for(int y = 0; y < 10; y++) {
            char c;
            cin >> c;
            if(c == 'B') {
                B_index.first = x;
                B_index.second = y;
            }
            else if(c == 'R') {
                R_index.first = x;
                R_index.second = y;
            }
            else if(c == 'L') {
                L_index.first = x;
                L_index.second = y;
            }

            matrix[x][y] = c;
        }
    }
    
    if(L_index.first == R_index.first && R_index.first == B_index.first) {
        if(L_index.second < R_index.second && L_index.second > B_index.second)
            cout << abs(L_index.second - B_index.second) - 1;
        else if(L_index.second < B_index.second && L_index.second > R_index.second)
            cout << abs(L_index.second - B_index.second) - 1;
        else if(abs(L_index.second - B_index.second) < abs(L_index.second - R_index.second))
            cout << abs(L_index.second - B_index.second) - 1;
        else
            cout << abs(L_index.second - B_index.second) + 1;
    }
    else if(L_index.second == R_index.second && R_index.second == B_index.second) {
        if(L_index.first < R_index.first && L_index.first > B_index.first)
            cout << abs(L_index.first - B_index.first) - 1;
        else if(L_index.first < B_index.first && L_index.first > R_index.first)
            cout << abs(L_index.first - B_index.first) - 1;
        else if(abs(L_index.first - B_index.first) < abs(L_index.first - R_index.first))
            cout << abs(L_index.first - B_index.first) - 1;
        else
            cout << abs(L_index.first - B_index.first) + 1;
    }
    else {
        cout << abs(L_index.first - B_index.first) + abs(L_index.second - B_index.second) - 1;
    }

    return 0;
}