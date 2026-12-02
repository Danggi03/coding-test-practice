#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    // Input Variable
    int n;
    cin >> n;
    
    vector<string> time_table(n + 1);
    vector<pair<char, int>> honor(n);

    time_table[0] = "AB";
    int A = 0;
    int B = 0;
    int honor_count = 0;

    for(auto& var: honor) {
        cin >> var.first >> var.second;
    }

    for(int i = 1; i <= n; i++) {
        if(honor[i - 1].second == 0) {
            time_table[i] = time_table[i - 1];
            continue;
        }

        if(honor[i - 1].first == 'A') {
            A += honor[i - 1].second;
        }
        else if(honor[i - 1].first == 'B') {
            B += honor[i - 1].second;
        }

        if(A > B) {
            time_table[i] = "A";
        }
        else if(A < B) {
            time_table[i] = "B";
        }
        else {
            time_table[i] = "AB";
        }

        if(time_table[i - 1] != time_table[i]) {
            honor_count++;
        }
    }

    cout << honor_count;
    
    return 0;
}