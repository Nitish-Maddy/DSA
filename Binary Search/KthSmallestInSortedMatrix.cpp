#include<iostream>
#include<vector>
using namespace std;

class Solution {
 public:
     //Function to count element <= guess
     int fun(vector<vector<int>>& a, int n, int m, int guess) {
        int row = n-1;
        int col = 0;
        int count = 0;

        //Start from bottom-left corner
        while(row >= 0 && col < m){
            if(a[row][col] <= guess){
                //All elements above the current element in this col are also <= guess
                count = count + row + 1;
                col++; //Move to the next col 
            }else{
                //current element is greater than guess, so move one row up
                row--;
            }
        }
        return count;
     }

     //Function to find Kth Smallest element
     int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int m = matrix[0].size();
        //Minimum and Maximum possible answers
        int low = matrix[0][0];
        int high = matrix[n-1][m-1];
        int res = -1;

        //Binary Search on answer
        while(low <= high){
            int guess = (low+high)/2;

            //count elements smaller than or equal to guess
            int ans = fun(matrix,n,m,guess);
            if(ans<k){
                //Not enough elements, search in the right half
                low = guess+1;
            } else{
                //Possible answer
                res = guess;

                //Try to find a smaller possible answer
                high = guess-1;
            }
        }
        return res;
     }
};

int main(){
    Solution obj;
    vector<vector<int>> matrix = {
        {1,5,9},
        {10,11,13},
        {12,13,15}
    };
    int k = 8;
    
    cout << "kth Smallest Element: "
         << obj.kthSmallest(matrix,k);

         return 0;
}