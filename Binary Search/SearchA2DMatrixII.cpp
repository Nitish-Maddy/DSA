#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
   bool searchMatrix(vector<vector<int>>& matrix, int target){
    int n = matrix.size();
    int m = matrix[0].size();
    int row = n-1;
    int col = 0;
    while(row >= 0 && col < m){
        if(matrix[row][col] == target){
            return true;
        }
        if(matrix[row][col] > target){
            return row--;
        }else{
            col++;
        }
    }

    return false;
   }
};

int main() {
    Solution s;
    vector<vector<int>> matrix = {
        {1,4,7,11},
        {2,5,8,12},
        {3,6,9,16},
        {10,13,14,17}
    };
    int target = 8;

    if(s.searchMatrix(matrix, target)) {
        cout << "Target Found";
    }else{
        cout << "Target Not Found";
    }

    return 0;
}