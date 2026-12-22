#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        int low = 0, high = n-1;
        int res = 0;

        while(low<=high) {
            int guess = (low + high)/2;

            // Calculate number of papers from guess to end
            int h = n - guess;

             // Check if citations are sufficient
            if(citations[guess] >= h){
                 // Store the possible answer
                res = h;

                 // Search in the left half
                // to find a potentially larger H-index
                high = guess - 1;
            }
            else{
                 // Citations are insufficient
                // Search in the right half
                low = guess + 1;
            }
        }

        return res;
    }
};

int main() {
    Solution obj;
    vector<int> citations = {0,1,3,5,6};
    cout << "H-Index: " << obj.hIndex(citations);
    return 0;
}