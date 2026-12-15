#include<iostream>
#include<vector>
using namespace std;

int countFreq(vector<int>& arr, int target) {
    int n = arr.size();
    int low = 0, high = n-1;
    int first = -1, last = -1;

     // Find first occurrence
    while(low<=high)
    {
        int guess = (low+high)/2;
        if(arr[guess] < target) {
            low = guess + 1;
        }
        else if(arr[guess] > target) {
            high = guess-1;
        }
        else{
            first = guess;
            high = guess - 1;
        }
    }

    // Reset low and high
    low = 0;
    high = n-1;

     // Find last occurrence
    while(low<=high)
    {
        int guess = (low + high)/2;
        if(arr[guess] < target) {
            low = guess + 1;
        }
        else if(arr[guess] > target) {
            high = guess - 1;
        }
        else{
            last = guess;
            low = guess + 1;
        }
    }

     // Target not found
    if(first == -1){
        return 0;
    }

    // Calculate frequency after both searches
    int freq = last - first + 1;
    return freq;
}

int main() {
    vector<int> arr = {1,2,2,2,2,3,4,5};
    int target = 2;
    cout << "Frequency: " << countFreq(arr, target) << endl;
    return 0;
}