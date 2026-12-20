#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int sum = 0;
        // nums = {3, 7, 2, 9, 4};
        for (int i = 0; i < nums.size(); i++ ){
            sum += nums[i];
            nums[i] = sum;
        }
        return nums;
    }
};

int main() {
    Solution obj;
    vector<int> nums = {3, 7, 2, 9, 4};

    vector<int> result = obj.runningSum(nums);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}