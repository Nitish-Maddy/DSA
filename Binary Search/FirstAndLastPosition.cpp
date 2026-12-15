#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
     vector<int> searchRange(vector<int>& a, int x) {
        int n = a.size();
        int low = 0 , high = n-1;
        int first = -1 , last = -1;
        
        //Find the first Occurence
        while(low<=high)
        {
            int guess = (low+high)/2;
            if(a[guess] < x) {    // for less
                low = guess + 1;
            }
            else if(a[guess] > x){  //for more
              high = guess - 1;
            }
            else{
                first = guess;
                high = guess-1;
            } 
        }

        //Reset low and high
        low = 0;
        high = n-1;

        //Find the last occurrence
        while(low <= high)
        {
            int guess = (low+high)/2;
            if(a[guess] < x) {
                low = guess+1;
            }
            else if(a[guess] > x) {
                high = guess-1;
            }
            else{
                last = guess;
                low = guess + 1;
            }
        }

        return{first,last};

     }  
};

int main() {
    Solution obj;
    vector<int> a = {5,7,7,8,8,10};
    int x = 8;
    vector<int> ans = obj.searchRange(a, x);
    cout << "[" << ans[0] << "," << ans[1] << "]";
    return 0; 
}