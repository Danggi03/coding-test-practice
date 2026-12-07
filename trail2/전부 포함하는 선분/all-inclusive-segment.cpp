#include <iostream>

using namespace std;

int n;
int x1[101], x2[101];

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x1[i] >> x2[i];
    }

    int minV = 210000000;
    for(int skip = 0; skip < n; skip++) {
        int line[101] = {};
        int minX = 210000000, maxX = 0;
        for(int i = 0; i < n; i++) {
            if(skip == i) continue;
            minX = min(minX, x1[i]);
            maxX = max(maxX, x2[i]);
        }
        minV = min(minV, maxX - minX);
    }

    cout << minV;

    return 0;
}