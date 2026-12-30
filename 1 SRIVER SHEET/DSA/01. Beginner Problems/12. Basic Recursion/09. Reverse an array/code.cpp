#include <bits/stdc++.h>
using namespace std;

// Time Complexity: O(N/2) = O(N)
// Space Complexity: O(N/2) = O(N) recursion stack

void reverseArray(int l, int r, vector<int>& arr) {
    if (l >= r) return;

    swap(arr[l], arr[r]);

    reverseArray(l + 1, r - 1, arr);
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    reverseArray(0, arr.size() - 1, arr);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}