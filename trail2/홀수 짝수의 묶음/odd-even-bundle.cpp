#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    int odd = 0;
    int even = 0;
    bool create = false;

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if(x % 2 == 1) {
            odd++;
        }
        else {
            even++;
        }
    }
    if(odd == even) {
        cout << n;
        return 0;
    }

    while(odd > even) {
        odd -= 2;
        even++;
    }

    if(odd == even) {
        cout << odd * 2;
    }
    else{
        cout << odd * 2 + 1;
    }
    
    return 0;
}