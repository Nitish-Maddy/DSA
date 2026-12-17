#include<iostream>
#include<vector>
using namespace std;

int findMin(vector<int>& a) {
    int n = a.size();
    int low = 0, high = n-1;
    int res = -1;

    while(low <= high) {
        int guess = (low+high)/2;

        // if the middle element is greater than last element,
        //minimum element is in the right half
        if(a[guess] > a[n-1]) {
            low = guess + 1;
        }
        else {
            //Current element can be the minimum.
            res = guess;

            //Search for a smaller element on the left
            high = guess - 1;
        }
    }

    return a[res];
}

int main() {
    vector<int> a = {4,5,6,7,0,1,2};
    cout << findMin(a);
    return 0;
}