
#include <bits/stdc++.h>
using namespace std;

// Quick sort: Can be sort into ascending and descending , Divide and Conquer
// Pick a pivot and place it in its correct position in a sorted array
// Time Complexity: O(N * log2N)
// Space Complexity: O(1)
// Quick Sort > bettr > Merge Sort

void merge(vector<int> &arr, int low, int mid, int high) {
    vector<int> temp;

    // Compare both sorted halves and store the smaller element in temp.
    int left = low;
    int right = mid + 1;

    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp.push_back(arr[left]);
            left++;
        }
        else {
            temp.push_back(arr[right]);
            right++;
        }
    }

    // Copy remaining elements from the left half.
    while (left <= mid) {
        temp.push_back(arr[left]);
        left++;
    }

    // Copy remaining elements from the right half.
    while (right <= high) {
        temp.push_back(arr[right]);
        right++;
    }

    // Copy the merged sorted elements back into the original array.
    for (int i = low; i <= high; i++) {
        arr[i] = temp[i - low];
    }
}

// Recursively divide the array into halves and merge them in sorted order.
void merge_sort(vector<int> &arr, int low, int high) {
    if (low >= high) return;

    // Find the middle index to divide the array.
    int mid = low + (high - low) / 2;

    // Sort the left and right halves recursively.
    merge_sort(arr, low, mid);
    merge_sort(arr, mid + 1, high);

    // Merge both sorted halves into one sorted segment.
    merge(arr, low, mid, high);
}

int main() {
    int n;
    cin >> n;

    vector<int> arr;

    // Read n elements into the vector.
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        arr.push_back(x);
    }

    // Start merge sort from the first to the last index.
    merge_sort(arr, 0, n - 1);

    // Print the sorted array.
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
