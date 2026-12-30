#include <bits/stdc++.h>
using namespace std;

// Time Complexity: O(2^N)
// Space complexity: O(N*N)
int fib(int n){
    if(n <= 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

int main() {
    int num = 5;
    cout << fib(num);
    return 0;
}