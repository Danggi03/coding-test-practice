#include <iostream>
#include <vector>
using namespace std;



void merge(vector<int>& arr, int low, int mid, int high) {
    vector<int> merge_arr(high + 1);
    int i = low;
    int j = mid + 1;
    int k = low;
    
    // all of range
    while (i <= mid && j <= high) {
        if (arr[i] <= arr[j]) {
            merge_arr[k] = arr[i];
            i++; k++;
        }
        else {
            merge_arr[k] = arr[j];
            j++; k++;
        }
    }

    // 왼쪽만 남았을 때
    while(i <= mid) {
        merge_arr[k] = arr[i];
        i++; k++;
    }
    
    // 오른쪽만 남았을 때
    while(j <= high) {
        merge_arr[k] = arr[j];
        j++; k++;
    }

    // merge

    for(int k = low; k <= high; k++) {
        arr[k] = merge_arr[k];
    }
}

void merge_sort(vector<int>& arr, int low, int high) {
    
    if (low < high) {
        int mid = (low + high) / 2;
        merge_sort(arr, low, mid);
        merge_sort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> seq(n);

    for(auto& var: seq) {
        cin >> var;
    
    }

    merge_sort(seq, 0, n - 1);

    for(auto& var: seq) {
        cout << var << " ";
    }
    return 0;
}