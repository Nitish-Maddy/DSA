#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;

class Solution {
public:
   //Check whether shipping is possible
   //with the given ship capacity
   bool isPossible(vector<int>& weights, int days, int guess) {
      int count = 1; //Start with day 1
      int load = 0; // Current days package weight
      for(int i=0; i<weights.size(); i++) {
         if(load + weights[i] <= guess) {
            //Load package on the current day
            load += weights[i];
         }
         else{
            //Move to the next day
            count++;
            //Start loading on the new day
            load = weights[i];
         }
      }
      return count <= days;
   }

   int shipWithinDays(vector<int>& weights, int days){
      int low = *max_element(weights.begin(), weights.end());
      int high = accumulate(weights.begin(), weights.end(), 0);
      int res = -1;
      while(low<=high){
         int guess = (low+high)/2;
         if(isPossible(weights, days, guess)) {
            //Possible Try smaller capacity
            res = guess;
            high = guess-1;
         }
         else{
            //Not possible: Increase capacity
            low = guess+1;
         }
      }
      return res;
   }
};

int main() {
   Solution obj;
   vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
   int days = 5;
   cout<< obj.shipWithinDays(weights, days);
   return 0;
}