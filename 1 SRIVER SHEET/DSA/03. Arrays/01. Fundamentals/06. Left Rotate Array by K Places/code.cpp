
#include <bits/stdc++.h>
using namespace std;

void leftRotateByK(vector<int>& arr, int n, int d) {
    d = d % n;

    vector<int> temp;

    // Store first d elements
    for (int i = 0; i < d; i++) {
        temp.push_back(arr[i]);
    }

    // Shift remaining elements to the left
    for (int i = d; i < n; i++) {
        arr[i - d] = arr[i];
    }

    // Place stored elements at the end
    for (int i = n - d; i < n; i++) {
        arr[i] = temp[i - (n - d)];
    }
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    int d = 3;

    leftRotateByK(arr, arr.size(), d);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
