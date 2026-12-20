#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    bool arraySortedOrNot(int arr[], int n)  {
        int sum = 0;
        // nums = {3, 7, 2, 9, 4};
        for (int i = 0; i < n - 1; i++ ){
            if (arr[i] > arr[i+1]){
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 7, 2, 9, 4};

    cout << boolalpha
        << obj.arraySortedOrNot(nums.data(), nums.size());

    return 0;
}