#include <iostream>
#include <list>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    list<char> l;
    for(int i = 0; i < n; i++) {
        char c;
        cin >> c;
        l.push_back(c);
    }
    list<char>::iterator it;
    it = l.begin();
    while(it != l.end()) {
        it++;
    }

    for(int i = 0; i < m; i++) {
        char order;
        cin >> order;
        
        if(order == 'L') {
            if(it != l.begin())
                it--;

            continue;
        }
        else if(order == 'R') {
            if(it != l.end())
                it++;
            continue;
        }
        else if(order == 'D') {
            if(it != l.end()) {
                it = l.erase(it);
            }
            continue;
        }

        char c;
        cin >> c;
        
        if(order == 'P') {
            l.insert(it, c);
        }
    }

    for(auto& var: l) {
        cout << var;
    }


    

    
    return 0;
}