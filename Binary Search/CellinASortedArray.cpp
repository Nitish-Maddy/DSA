#include <iostream>
#include <vector>
using namespace std;

int findCeil(vector<int>& a, int x) {
    int n = a.size();
    int low = 0 , high = n-1;
    int res = -1;
    
    while(low <= high)
    {
        int guess = (low + high)/2;
        //if current element is smaller than x
        //Search in the right half
        if(a[guess] < x){
        low = guess + 1;
        }

        //Element is greater than or equal to x
        //Store the index and search in the left half
        else{
            res = guess;
            high = guess - 1;
        }
    }
    return res;
}

int main() {
    vector<int> a = {1, 2, 8, 10, 11, 12, 19};
    int x = 5;
    int ans = findCeil(a, x);
    cout << "Ceil Index: " << ans << endl;

    if(ans != -1) {
        cout << "Ceil element: " << a[ans] << endl;
    }
    else{
        cout << "Ceil element does not exist. " << endl;
    }
    
    return 0;
}