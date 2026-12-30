#include <bits/stdc++.h>
using namespace std;

// time complexity : O(sqrt(n))
bool isPrime(int i,int N){
    if(i * i > N) return true;
    if(N % i == 0) return false;
    return isPrime(i + 1, N);
}

int main(){
    int i = 2;
    int N = 17;
    cout << isPrime(i,N);
    return 0;
}

