#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
      vector<int> searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        // Consider the 2D matrix as a 1D sorted array
        int low = 0, high = n*m-1;

        while(low<=high){
            int guess = (low+high)/2;
            // Convert 1D index into 2D row and column
            int row = guess/m;
            int col = guess % m;

            if(matrix[row][col] == target)
              return {row, col};
            if(matrix[row][col] < target){
                low = guess+1;
            }  else {
                high = guess-1;
            }
        }
        return {-1, -1};
      }
};

int main() {
    Solution obj;
    vector<vector<int>> matrix = {
        {1,3,5,7},
        {10,11,16,20},
        {23,30,34,60}
    };
    int target = 16;
    
    vector<int> res = obj.searchMatrix(matrix, target);

    if(res[0] != -1) {
        cout << "Target Found" << endl;
        cout << "Row Index: " << res[0] << endl;
        cout << "Col Index: " << res[1] << endl;
    }
    else{
        cout << "Target Not Found";
    }

    return 0;
}