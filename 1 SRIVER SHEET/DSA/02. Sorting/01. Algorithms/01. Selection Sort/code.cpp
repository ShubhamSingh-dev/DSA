#include <bits/stdc++.h>
using namespace std;

// SELECTION SORT : Select the minimum, put at the right place (by swaping)
void selection_sort(int arr[], int n){
    for (int i = 0; i <= n - 2; i++){
        int mini = i;
        // loop finds minimum index
        for(int j = i; j <= n-1; j++){
            if (arr[j] < arr[mini]){
                mini = j;
            }
        }
        // swap
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp; 
    }
}

// The above code TC = O(n^2) which is best,avg,worst TC for this 
// the code runs n + n+1 + n+2 = n(n-1) / 2 summation of n natural numbers
// equates to n^2/2 + n/2 = smaller neglects O(n^2)

int main(){
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    selection_sort(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}