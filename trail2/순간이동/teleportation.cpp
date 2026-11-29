#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int A, B, x, y;

    cin >> A >> B >> x >> y;

    int no_tel = abs(A - B);

    if(no_tel > (abs(A - x) + abs(B - y))) {
        cout << (abs(A - x) + abs(B - y));
    }
    else if(no_tel > (abs(B - x) + abs(A - y))) {
        cout << (abs(B - x) + abs(A - y));
    }
    else {
        cout << abs(A - B);
    }
    return 0;
}