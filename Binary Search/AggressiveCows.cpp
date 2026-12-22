#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    // Function to check if k cows can be placed
    // with minimum distance = guess
    bool fun(vector<int>& stalls, int n, int k, int guess) {
        int cow = 1;
        //place the first cow at the first stall
        int pos = stalls[0];
        for(int i=1; i<n; i++){
            int dist = stalls[i] - pos;
            
            //if distance is less than guess, skip the stall
            if(dist < guess)
            continue;

            //Place the next cow
            cow++;

            //Update the position of the last placed cow
            pos = stalls[i];
        }
        //check if all the cows can be placed
        return cow >= k;
    }

    int aggressiveCows(vector<int>& stalls, int k){
        int n = stalls.size();
        //Sort stalls in increasing order
        sort(stalls.begin(), stalls.end());
        int low = 1;
        int high = stalls[n-1] - stalls[0];
        int res = -1;

        //Binary search on the minimum distance
        while(low <= high) {
            int guess = (low + high)/2;

            if(fun(stalls, n, k, guess)) {
                //Valid distance, try to maximize it
                res = guess;
                low = guess+1;
            }
            else{
                //Distance is too large
                high = guess - 1;
            }
        }
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> stalls = {1,2,4,8,9};
    int k = 3;
    int ans = obj.aggressiveCows(stalls, k);
    cout << "Maximum minimum distance: " << ans << endl;
    return 0;
}