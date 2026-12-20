#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n)  {
        int sum = 0;
        bool ascending = true;
        bool descending = true;
        // nums = {3, 7, 2, 9, 4};
        for (int i = 0; i < n - 1; i++ ){
            if (arr[i] > arr[i+1]){
                ascending = false;
            }
            else if (arr[i] < arr[i+1]){
                descending = false;
            }
        }
        return ascending || descending;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {6, 5, 4, 4};

    cout << boolalpha
        << obj.arraySortedOrNot(nums.data(), nums.size());

    return 0;
}