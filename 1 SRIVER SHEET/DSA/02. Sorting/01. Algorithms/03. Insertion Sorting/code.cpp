#include <bits/stdc++.h>
using namespace std;

// Insertion sort: Takes an element and place it in its correct order
// TC = O(N^2) for worst and avg case and for best case -> O(N)
void insertion_sort(int arr[], int n){
    for (int i = 1; i <= n-1; i++){
        int j = i;
        while (j > 0 && arr[j-1] > arr[j]){
            int temp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = temp;
            
            j--;
        } 
    }
}

int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    insertion_sort(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}