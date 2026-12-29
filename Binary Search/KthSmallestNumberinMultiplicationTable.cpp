#include<iostream>
#include<algorithm>
using namespace std;

class Solution{
public:
     //Function to count numbers <= guess in multiplication table
     int fun(int m, int n, int guess){
        int count = 0;
        //Traverse each row
        for(int i=1; i<=m; i++){
            //count numbers in the current row <= guess
            count = count + min(n, guess/i);
        }
        return count;
     }

     //Function to find kth smallest number
     int findKthNumber(int m, int n, int k) {
        //Minimum and Maximum possible values
        int low = 1;
        int high = m*n;

        while(low <= high){
            int guess = (low+high)/2;
            int count = fun(m,n,guess); // Count numbers <= guess

            //if count is less than k, search in the right half
            if(count < k){
                low = guess+1;
            }else{
                high = guess - 1;
            }
        }
        //Low gives the kth smallest number
        return low;
     }
};

int main(){
    Solution obj;
    int m = 3;
    int n = 3;
    int k = 5;

    cout << "Kth Smallest Element: " << obj.findKthNumber(m, n, k) << endl;
    return 0;
}