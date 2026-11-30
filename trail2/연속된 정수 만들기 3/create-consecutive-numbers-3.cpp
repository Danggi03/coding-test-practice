#include <iostream>

using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;

    int cb_gap = c - b;
    int ba_gap = b - a;
    if(ba_gap == 1 && cb_gap == 1) {
        cout << 0;
        return 0;
    }

    int count = 0;
    /**
    if(ba_gap > cb_gap)  
        while (b - a != 1 || c - b != 1) {
            if(b - a != 1) {
            int temp = b;
            b = b - 1;
            c = temp;
            count++;
            }
        }
    else
        while (b - a != 1 || c - b != 1) {
            if(c - b != 1) {
                int temp = b;
                b = b + 1;
                a = temp;
                count++;
            }
    }
    cout << count;
**/

    if(ba_gap > cb_gap) {
        cout << ba_gap - 1;
    }
    else {
        cout << cb_gap - 1;
    }

    return 0;
}