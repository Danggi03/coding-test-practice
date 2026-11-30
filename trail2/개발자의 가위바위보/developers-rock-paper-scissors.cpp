#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> rsp_p = {1, 2, 3};
    vector<int> dev_A(n);
    vector<int> dev_B(n);
    int maxC = 0;

    for(int i = 0; i < n; i++) {
        cin >> dev_A[i] >> dev_B[i];
    }

    do {
        int r = rsp_p[0];
        int s = rsp_p[1];
        int p = rsp_p[2];

        int temp_count = 0;
        for(int i = 0; i < n; i++) {
            if(dev_A[i] == r && dev_B[i] == s) {
                temp_count++;
            }
            else if(dev_A[i] == s && dev_B[i] == p) {
                temp_count++;
            }
            else if(dev_A[i] == p && dev_B[i] == r) {
                temp_count++;
            }
        }
        maxC = max(maxC, temp_count);
    }
    while(next_permutation(rsp_p.begin(), rsp_p.end()));
    
    cout << maxC;
    return 0;
}