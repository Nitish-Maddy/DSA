#include<iostream>
#include<vector>
using namespace std;

class Solution {
 public:
       int findKRotation(vector<int>& arr) {
        int n = arr.size();
        int low = 0, high = n-1;
        int res = -1;

        while(low<=high)
        {
            int guess = (low+high)/2;

            //Minimum element is present in the right half
            if(arr[guess] > arr[n-1]) {
                low = guess + 1;
            }
            else{
                //Possible answer
                res = guess;

                //Search for smaller index
                high = guess - 1;
            }
        }

        return res;

       }      
};

int main() {
    Solution obj;
    vector<int> arr = {5,6,1,2,3,4};
    cout << obj.findKRotation(arr);
    return 0;
}