#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> wifi(n);
    int count = 0;
    for(auto& var: wifi) {
        cin >> var;
        if(var == 1)
            count++;
    }

    if (count == 0) {
        cout << 0;
        return 0;
    }
    else if (m >= n / 2) {
        cout << 1;
        return 0;
    }
    else if(m == 0) {
        cout << count;
        return 0;
    }

    int i = 0;
    count = 0;
    while(i < n) {
        if(wifi[i] == 1) {
            i += (m * 2);
            count++;
        }
        i++;
    }

    cout << count;
    return 0;
}