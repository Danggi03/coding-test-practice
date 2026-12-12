#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    
    queue<int> q;
    for(int i = 1; i <= n; i++) {
        q.push(i);
    }

    int i = 1;
    while(!q.empty()) {
        if(i++ % k == 0) {
            cout << q.front() << " ";
            q.pop();
            continue;
        }
        int temp = q.front();
        q.pop();
        q.push(temp);
    }
    return 0;
}