#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> avg_arr(n);

    int avg = 0;
    int move = 0;
    for(auto& var: avg_arr) {
        cin >> var;
        avg += var;
    }

    avg /= n;

    for(auto& var: avg_arr) {
        if(var == avg) continue;

        if(var > avg) {
            move += var - avg;
        }
    }

    cout << move;
    return 0;
}