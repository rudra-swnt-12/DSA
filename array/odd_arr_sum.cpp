#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int oddSum(vector<int>& nums) {
        int sum = 0;
        // nums = {3, 7, 2, 9, 4};
        for (int i = 0; i < nums.size(); i++ ){
            if (nums[i] % 2 != 0){
                sum ++;
            }
        }
        return sum;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 7, 2, 9, 4};

    cout << obj.oddSum(nums);

    return 0;
}