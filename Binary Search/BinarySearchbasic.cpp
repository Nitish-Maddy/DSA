#include <iostream>
#include <vector>
using namespace std;

class Solution {
  public:
     int search(vector<int>& nums, int target) {
        int n = nums.size();
        //initialize the search range
        int low = 0 , high = n-1;

        while(low <= high)
        {
            //find the middle index
            int guess = (low + high)/2;
            //if the middle element matches the target, return its index
            if(nums[guess] == target) {
                return guess;
            }

            //If the target is greater, search in the right half
            if(nums[guess] < target) {
                low = guess + 1;
            }
             // if the target is smaller, search in the left
             else {
               high = guess - 1;
            }
        }
 
        //Target not found
        return -1;
     }
};

int main() {
    Solution obj;
    vector<int> nums = {-1, 0, 3, 5, 9, 12};
    int target = 9;

    //call the search function
    int result = obj.search(nums, target);
    cout << "Target found at index: " << result << endl;
    return 0;
}