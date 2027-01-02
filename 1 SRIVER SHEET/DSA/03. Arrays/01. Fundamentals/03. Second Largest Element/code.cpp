 #include <bits/stdc++.h>
 using namespace std;

int secondLargestElement(vector<int>& nums) {
    int n = nums.size();
    if(n < 2 ) return -1;

    sort(nums.begin(), nums.end());
    int largest = nums.back();
    int SLargest = -1;

    for (int i = n - 2; i >= 0; i--)
    {
        if(nums[i] != largest){
            SLargest = nums[i];
            break;
        }
    }

    return SLargest;
    
}

 int main(){
    vector<int> arr = {2,1,5,3,8,4};
    // largest 
    secondLargestElement(arr);
    return 0;
 }