#include <iostream>
#include <vector>
using namespace std;
void bubble_sort(vector<int>& seq) {
    for(int i = 0; i < seq.size(); i++) {
        for(int j = 0; j < seq.size() - 1; j++) {
            if(seq[j] > seq[j + 1]) {
                int temp = seq[j];
                seq[j] = seq[j + 1];
                seq[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> seq(n);

    for(auto& var: seq) {
        cin >> var;
    }
    bubble_sort(seq);
    for(auto& var: seq) {
        cout << var << " ";
    }
    return 0;
}