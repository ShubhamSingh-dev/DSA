#include <bits/stdc++.h>
using namespace std;

// Time Complexity: O(log10 N)

int Sum(int n){
    if(n == 0) return 0;
    return (n % 10) + Sum(n/10);
}

int SumOfDigit(int n){
    if(n < 10) return n;
    return Sum(n);
}

int main() {
    int num = 546;
    cout << SumOfDigit(num);
    return 0;
}