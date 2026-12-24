#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution{
public:
    //Check whether we can distribute candies
    //such that every child gets 'guess' candies
    bool isPossible(vector<int>& candies, int k, int guess) {
    long long count = 0;
    for(int i=0; i<candies.size(); i++) {
        //Number of children served by this pile
        count += candies[i] / guess;

        //No need count further
        if(count >= k) {
            return true;
        }
    } 
    return false;

    }

    int maximumCandies(vector<int>& candies, long long k) {
        int low = 1;
        int high = *max_element(candies.begin(), candies.end());
        int res = 0;
        while(low<=high) {
            int guess = (low+high)/2;

            //check if current guess is possible
            if(isPossible(candies, k, guess)) {
                //store the possible answer
                res = guess;
                //Try to maximize the answer
                low = guess+1;
            }
            else{
                //Current guess is too large
                high = guess-1;
            }
        }
        return res;
    }
};

int main() {
    Solution obj;
    vector<int> candies = {5,8,6};
    long long k = 3;

    cout << obj.maximumCandies(candies, k);
    return 0;
}