#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class Solution {
public:
    // Check whether books can be allocated
    // to at most 'stud' students with given page limit
    bool fun(vector<int>& books, int n, long long limit, int stud){
        int k = 1;    //No. of  students
        long long pages = 0;  //page allocated to current student
        for(int i=0; i<n; i++){

            //Allocate book to current student
            if(pages + books[i] <= limit){
                pages = pages+books[i];
            }else{
                //Allocate book next student
                k++;
                pages = books[i];
            }

            //More student required than available
            if(k > stud) {
                return false;
            }
        } 
        return true;
    }

    int findPages(vector<int>& arr, int k) {
        int n = arr.size();
        //if books are fewer than students
        if(n<k) {
            return -1;
        }
            long long low = 0, high = 0;

            //find minimum and maximum search space
            for(int i=0; i<n; i++){
                low = max(low, (long long)arr[i]);
                high += arr[i];
            }
            long long res = -1;
            while(low<=high){
                long long guess = (low + high)/2;
                if(fun(arr,n,guess,k)) {
                 //Possible answer, try smaller limit   
                    res = guess;
                    high = guess-1;
                } else{
                    //limit is too small
                    low = guess+1;
                }
            }

        return res;
    }
};

int main() {
    Solution obj;
    vector<int> arr = {12, 34, 67, 90};
    int k = 2;
    cout << obj.findPages(arr,k);
    return 0;
}