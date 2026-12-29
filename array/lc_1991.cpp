#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int left = 0;
        int sum = 0;
        int leftSum = 0;

        // Write your solution here
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }

        for(int i = 0; i < nums.size(); i++){

            int rightSum = sum - leftSum - nums[i];
            if(leftSum == rightSum){
                return i;
            }

            leftSum += nums[i];
        }
        return -1;
    }
};

int main() {
    Solution sol;

    vector<int> nums = {2, 3, -1, 8, 4};

    cout << sol.findMiddleIndex(nums);

    return 0;
}