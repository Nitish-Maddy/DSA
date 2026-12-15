#include <iostream>
#include<vector>
using namespace std;

int PeakIndexInMountainArray(vector<int>& arr) {
    int n = arr.size();
    int low = 0, high = n-1;
    int res = -1;

    while(low<=high)
    {
        int guess = (low+high)/2;
        //if the next element is greater,
        //peak is on the right side
        if(arr[guess] < arr[guess+1]) {
            low = guess+1; 
        }
        else{
            //Current element can be the peak.
            res = guess;
            //Search for an earlier peak.
            high = guess-1;
        }
    }
    return res;
}

int main() {
    vector<int> arr = {0,2,5,3,1};
    cout<< PeakIndexInMountainArray(arr);
    return 0;
}