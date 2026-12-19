#include<iostream>
#include<vector>
using namespace std;

class Solution{
   public:
         int search(vector<int>& a, int target) {
            int n = a.size();
            int low = 0, high = n-1;

            while(low<=high) {
                int guess = (low + high)/2;
              //Target Found
                if(a[guess] == target){
                    return guess;
                }

                //Comapare with last element to find out
                //  which segment of rotated array 'guess' lies in.
                if(a[guess] > a[n-1])
                {
                    if(target > a[guess] || target < a[0])
                      low = guess+1;
                    else
                      high = guess - 1;  
                }
                else{
                    if(target < a[guess] || target > a[n-1])
                     high = guess - 1;
                    else
                     low = guess+1; 
                }
            }
            return -1;
         }
};

int main() {
    Solution obj;
    vector<int> a = { 4, 5, 6, 7, 0, 1, 2 };
    int target = 0;
    cout << obj.search(a, target);
    return 0; 
}