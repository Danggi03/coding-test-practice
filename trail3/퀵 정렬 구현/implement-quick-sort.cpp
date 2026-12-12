#include <iostream>
#include <vector>

using namespace std;


int partition(vector<int>& arr, int low, int high) {
    int mid = low + (high - low) / 2;
    int pivot_idx = mid;

    if ((arr[mid] <= arr[low] && arr[low] <= arr[high]) || (arr[high] <= arr[low] && arr[low] <= arr[mid]))
        pivot_idx = low;
    else if ((arr[low] <= arr[high] && arr[high] <= arr[mid]) || (arr[mid] <= arr[high] && arr[high] <= arr[low]))
        pivot_idx = high;

    swap(arr[pivot_idx], arr[high]);
    int pivot = arr[high];

    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    i++;
    swap(arr[i], arr[high]);
    return i;
}
void quick_sort(vector<int>& arr, int low, int high) {
    if(low < high) {
        int pos = partition(arr, low, high);

        quick_sort(arr, low, pos - 1);
        quick_sort(arr, pos + 1, high);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> seq(n);

    for(auto& var: seq) {
        cin >> var;
    }

    quick_sort(seq, 0, n - 1);

    for(auto& var: seq) {
        cout << var << " ";
    }
    return 0;
}