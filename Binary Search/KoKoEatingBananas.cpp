#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
public:
  // Function to calculate total hours required
    // when Koko eats at a given speed
    long long fun(vector<int>& a, int n, int speed)
    {
        long long h = 0;
        for(int i=0; i<n; i++){

            // Calculate hours required for current pile
            h = h + a[i]/speed;

            // If bananas are left after division,
            // Koko needs one extra hour
            if(a[i] % speed != 0)
             h++;
        } 
         // Return total hours required
        return h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        // Minimum possible eating speed
        int low = 1;
        // Maximum possible eating speed 
        int high = *max_element(piles.begin(), piles.end());
        int res = -1; // Store the minimum valid eating speed

        while(low <= high) {
            int guess = low + (high-low)/2;

             // Calculate total hours required at this speed
            long long hour = fun(piles, n, guess);

            // If required hours are greater than available hours,
            // eating speed is too slow
            if(hour > h) {
                low = guess + 1;
            }
            else{
                // Current speed is valid
                res = guess;
                // Try to find a smaller valid speed
                high = guess - 1;
            }
        }

         // Return minimum possible eating speed
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> piles = {3, 6, 7, 11};
    int h = 8;
    
    cout << obj.minEatingSpeed(piles, h);
    return 0;
}