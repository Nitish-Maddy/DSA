#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
  //Function to check whether we can make m bouquets
  //within the given number of Days
  bool isPossible(vector<int>& bloomDay, int m, int k, int day) {
    int count = 0;
    int bouquets = 0;

    for(int i = 0; i < bloomDay.size(); i++){
        if(bloomDay[i] <= day){
            count++;

            //We have k adjacent flowers
            if(count == k) {
                bouquets++;
                count = 0;
            }
        }
        else {
            // Break in adjacent flowers
            count = 0;
        }
    }
    //check if we can make the required bouquets
      return bouquets >= m;
  }  

    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();

        //Check if making bouqutes is impossible
        if((long long)m*k > n) {
            return -1;
        }

        //Find minimum and maximum bloom Days
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());
        int ans = -1;

        //Binary Search on answer
        while(low <= high) {
            int guess = low + (high-low)/2;
            if(isPossible(bloomDay, m, k, guess)){
                ans = guess;

                //Try to find minimum days
                high = guess - 1;
            }
            else{
                //Need more Days
                low = guess + 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;
    vector<int> bloomDay = {1, 10, 3, 10, 2};
    int m = 3; //- m = Number of bouquets required.
    int k = 1; //- k = Adjacent flowers required for each bouquet.
    cout << obj.minDays(bloomDay, m, k) << endl;
    return 0;
}