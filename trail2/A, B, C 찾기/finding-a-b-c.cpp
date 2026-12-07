#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> seq(7);
    for(auto& var : seq) {
        cin >> var;
    }
    sort(seq.begin(), seq.end());
    int a, b, c;
    a = seq[0];
    b = seq[1];
    if(a + b == seq[2])
        c = seq[3];
    else
        c = seq[2];

    cout << a << " " << b << " " << c;
    return 0;
}