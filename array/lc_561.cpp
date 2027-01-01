#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int arrayPairSum(vector<int>& nums) {

        // Write your solution here
        int sum = 0;

        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i += 2){
            sum += nums[i];
        }
        return sum;

    }
};

int main() {
    Solution sol;

    vector<int> nums = {1, 4, 3, 2};

    cout << sol.arrayPairSum(nums);

    return 0;
}