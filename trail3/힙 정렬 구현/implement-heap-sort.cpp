#include <iostream>
#include <vector>

using namespace std;

void heapify(vector<int>& arr, int i, int n) {
    int large = i;
    int left = i * 2;
    int right = i * 2 + 1;

    if(left <= n && arr[large] < arr[left])
        large = left;
    if(right <= n && arr[large] < arr[right])
        large = right;

    if(large != i) {
        swap(arr[large], arr[i]);
        heapify(arr, large, n);
    }
}
void heap_sort(vector<int>& arr) {
    int n = arr.size() - 1;
    for(int i = n / 2; i >= 1; i--) {
        heapify(arr, i, n);
    }

    for(int i = n; i > 1; i--) {
        swap(arr[1], arr[i]);
        heapify(arr, 1, i - 1);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> seq(n + 1);

    for(int i = 1; i <= n; i++) {
        cin >> seq[i];
    }

    heap_sort(seq);

    for(int i = 1; i <= n; i++) {
        cout << seq[i] << " ";
    }
    return 0;
}