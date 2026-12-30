#include <bits/stdc++.h>
using namespace std;

// Time Complexity: O(N)
// Space Complexity: O(N) recursion stack

bool ascending(int i, vector<int>& arr) {
    if(i >= arr.size()) return true;

    if(arr[i] < arr[i - 1]) return false;

    return ascending(i + 1, arr);
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    cout << ascending(1, arr);

    return 0;
}