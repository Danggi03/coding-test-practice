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

    for(int i = 0; i < n - 1; i++) {
        int min = i;
        for(int j = i + 1; j < n; j++) {
            if(seq[j] < seq[min]) {
                min = j;
            }
        }
        int temp = seq[i];
        seq[i] = seq[min];
        seq[min] = temp;
    }

    for(auto& var: seq) {
        cout << var << " ";
    }
    return 0;
}