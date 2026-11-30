#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    vector<int> human(3);
    int count = 0;

    for(auto& var: human) {
        cin >> var;
    }



    for(int i = 0; i < 2; i++) {
        sort(human.begin(), human.end());
        if(human[2] - human[1] > 1) {
            human[0] = human[2] - 1;
            count++;
        }
        else if(human[1] - human[0] > 1) {
            human[2] = human[1] - 1;
            count++;
        }
    }

    cout << count;

    
    return 0;
}