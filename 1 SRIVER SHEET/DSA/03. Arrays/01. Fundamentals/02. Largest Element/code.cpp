 #include <bits/stdc++.h>
 using namespace std;

int largestElement(vector<int>& nums) {
        // Initialize max as the first element
        int max = nums[0];

        // Traverse the entire array
        for (int i = 1; i < nums.size(); i++) {

            /* If current element is greater
            than max, update max*/
            if (nums[i] > max) {
                max = nums[i];
            }

        }
        // Return the largest element found
        return max;
    }

 int main(){
    vector<int> arr = {2,1,5,3,8,4};
    // largest 
    largestElement(arr);
    return 0;
 }