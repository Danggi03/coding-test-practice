#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> seq(n);

    for(auto& var: seq) {
        cin >> var;
    }

    for(int i = 1; i < n; i++) {
        int j = i - 1;
        int key = seq[i];

        while(j >= 0 && seq[j] > key) {
            seq[j + 1] = seq[j];
            j--;
        }
        seq[j + 1] = key;
    }

    for(auto& var: seq) {
        cout << var << " ";
    }
    return 0;
}