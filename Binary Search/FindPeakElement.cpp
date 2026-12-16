#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
       int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n-1;
        while(low<high)
        {
            int guess = low + (high-low)/2;

            //If next element is greater,peak lies on the right side
            if(nums[guess] < nums[guess+1]) {
                low = guess + 1;
            }
            else{
                //Peak lies at the guess or on the left side.
                high = guess;
            }
        }

        return low;

       }   
};

int main() {
    Solution obj;
    vector<int> nums = {1,2,3,1};
    cout << obj.findPeakElement(nums);
    return 0;
}