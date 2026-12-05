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

    int skip = 0;
    bool asc = true;
    // 6 5 4 3 1 2 n=6
    for(int i = n - 1; i > 0; i--) {
        if(seq[i] < seq[i - 1]) {
            skip = n - i;
            asc = false;
            break;
        }
    }
    if(asc) 
        cout << 0;
    else
        cout << n - skip;
    return 0;
}