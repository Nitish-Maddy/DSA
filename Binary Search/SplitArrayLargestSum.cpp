#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
   // Function to check whether we can split the array
    // into at most k subarrays with sum <= limit
     bool fun(vector<int>& nums, int n, int limit, int k) {
        int count = 1;  //Initially, one subarray
        int sum = 0;    // Sum of current subarray
        for(int i=0; i<n; i++) {

            // If adding the current element does not
            // exceed the given limit, add it to current subarray
            if(sum + nums[i] <= limit) {
                sum += nums[i];
            }else{
                // Otherwise, create a new subarray
                count++;
                // Start the new subarray with current element
                sum = nums[i];
            }

             // If required subarrays exceed k,
            // the current limit is not possible
            if(count > k)
              return false;
        }
        // We can split the array within k subarrays
        return true;
     }

     int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
       // Cannot create k non-empty subarrays
        // if array size is smaller than k
        if(n < k) {
            return -1;
        }

        int low = 0, high = 0;
         // Find the search space
        for(int i=0; i<n; i++){
            low = max(low, nums[i]); // Minimum possible answer = maximum element
            high += nums[i];    // Maximum possible answer = sum of all elements
        }
        int res = -1;

        // Apply Binary Search on Answer
        while(low<=high) {
            int guess = (low+high)/2;
            if(fun(nums, n, guess, k)) {  // Check whether current maximum sum is possible
                res = guess;    // Store the possible answer
                high = guess-1;  // Try to find a smaller maximum sum
            }else{
                // Current limit is too small
                // Increase the minimum limit
                low = guess+1;
            }
        }

        return res;
     }
};

int main() {
    Solution obj;
    vector<int> nums = {7,2,5,10,8};
    int k = 2;

    cout << "Minimum largest Subarray sum: " << obj.splitArray(nums, k) <<  endl;
    return 0;
}