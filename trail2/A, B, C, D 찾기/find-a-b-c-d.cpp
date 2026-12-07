#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int A, B, C, D;
    vector<int> abcd(15);


    for(auto& var: abcd) {
        cin >> var;
    }

    sort(abcd.begin(), abcd.end());
    A = abcd[0];
    B = abcd[1];

    for(int c = 2; c < 15 - 1; c++) {
        C = abcd[c];
        for(int d = c + 1; d < 15; d++) {
            D = abcd[d];
            vector<int> compare_abcd = {A, B, C, D, A+B, B+C, C+D, D+A, A+C, B+D, A+B+C, A+B+D, A+C+D, B+C+D, A+B+C+D};
            sort(compare_abcd.begin(), compare_abcd.end());
            if(compare_abcd == abcd) {
                cout << A << " " << B << " " << C << " " << D;
                return 0;
            }

        }
    }


    
    return 0;
}