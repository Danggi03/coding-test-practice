#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<char> alphabet(n);
    for(auto& c : alphabet) {
        cin >> c;
    }

    if(n == 1) {
        cout << 0;
        return 0;
    }

    int x = 0, y = 1;
    int count = 0;
    int sort_count = 0;
    while(sort_count != n - 1) {
        if(y == n) {
            x = 0;
            y = 1;
            sort_count = 0;
        }
        if(alphabet[x] > alphabet[y]) {
            char temp = alphabet[x];
            alphabet[x] = alphabet[y];
            alphabet[y] = temp;
            count++;
            sort_count = 0;
        }
        else {
            sort_count++;
        }
        x++;
        y++;
    }

    cout << count;
    return 0;
}