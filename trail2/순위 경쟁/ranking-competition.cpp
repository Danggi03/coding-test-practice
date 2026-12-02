#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    int A = 0;
    int B = 0;
    int C = 0;
    int prev = 0;
    int honor = 0;
    /**
        0: A = B = C
        1: A = B > C
        2: A = C > B
        3: B = C > A
        4: A > MAX(B, C)
        5: B > MAX(A, C)
        6: C > MAX(A, B)
    */
    for(int i = 0; i < n; i++) {
        char c;
        int x;
        cin >> c >> x;

        if(x == 0) continue;

        if(c == 'A') {
            A += x;
        }
        else if(c == 'B') {
            B += x;
        }
        else if(c == 'C') {
            C += x;
        }

        int current;
        if(A == B && B == C)
            current = 0;
        else if(A == B && B > C)
            current = 1;
        else if(A == C && C > B)
            current = 2;
        else if(B == C && C > A)
            current = 3;
        else if(A > max(B, C))
            current = 4;
        else if(B > max(A, C))
            current = 5;
        else if(C > max(A, B))
            current = 6;

        if(prev != current) {
            honor++;
            prev = current;
        }
    }

    cout << honor;
    return 0;
}